#include "PmergeMe.hpp"

PmergeMe::PmergeMe(std::vector<int> args) : _vect(args), _deque(args.begin(), args.end() )
{
    printContainer(_vect, "Before: ");
}

PmergeMe::PmergeMe(const PmergeMe &other) : _vect(other._vect), _deque(other._deque) {}

PmergeMe &PmergeMe::operator=(const PmergeMe &other)
{
    if (this != &other)
    {
        _vect = other._vect;
        _deque = other._deque;
    }
    return *this;
}

PmergeMe::~PmergeMe() {}


void PmergeMe::sortWithVect()
{
    struct timespec start, end;
    clock_gettime(CLOCK_MONOTONIC, &start);
    _vect = mergeInsertContainer(_vect);
    clock_gettime(CLOCK_MONOTONIC, &end);
    printContainer(_vect, "After: ");
    double elapsed = (end.tv_sec - start.tv_sec) * 1e6
                   + (end.tv_nsec - start.tv_nsec) / 1e3;
    std::cout << "Time to process a range of " << _vect.size() << " elements with std::vector : " << elapsed << " us" << std::endl;
}

void PmergeMe::sortWithDeque()
{
    struct timespec start, end;
    clock_gettime(CLOCK_MONOTONIC, &start);
    _deque = mergeInsertContainer(_deque);
    clock_gettime(CLOCK_MONOTONIC, &end);
    double elapsed = (end.tv_sec - start.tv_sec) * 1e6
                   + (end.tv_nsec - start.tv_nsec) / 1e3;
    std::cout << "Time to process a range of " << _deque.size() << " elements with std::deque : " << elapsed << " us" << std::endl;
}


//formule de jacobsthal J(n) = 
//if n = 0 alors J(0) = 0
//if n = 1 alors J(1) = 1
//if n > 2 alors J(n) =  2*J(n-2)  + J(n - 1)
// Sequence de JACOBSTHAL: 0 1 1 3 5 11 21 .....
// ex len 4: 0 2 1 3
// ex len 7: 0 2 1 4 3 6 5
std::vector<size_t> PmergeMe::jacobsthalIndice(size_t len)
{
    std::vector<size_t> jacob;
    jacob.push_back(0);
    jacob.push_back(1);
    while (jacob.back() < len)
        jacob.push_back(jacob[jacob.size() - 1] + 2 * jacob[jacob.size()-2]);
    
    std::vector<size_t> order;
    order.push_back(0);
    //ici higher est dernier index du groupe et lower est premier index du groupe 
    //k = 2 car 0 déjà inserer
    //higher = minium entre la longueur de la séquence et 
    for (size_t k = 2; k < jacob.size(); k++)
    {
        size_t higher = std::min(jacob[k], len) - 1;
        size_t lower = jacob[k-1];
        for (size_t indice = higher; indice >= lower && indice < len; indice--)
        {
            if (indice != 0)
                order.push_back(indice);
            if (indice == 0) break;
        }
    }
    return order;
}

