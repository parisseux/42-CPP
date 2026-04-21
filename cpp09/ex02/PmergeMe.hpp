#ifndef PMERGEME_HPP
# define PMERGEME_HPP

# include <iostream>
# include <string>
# include <vector>
# include <stdexcept>
# include <deque>
# include <algorithm>
#include <ctime>

class PmergeMe {
private:
    std::vector<int> _vect;
    std::deque<int>  _deque;
    std::vector<size_t> jacobsthalIndice(size_t len);

    template <typename Container>
    Container mergeInsertContainer(Container &args)
    {
        if (args.size() <= 1)
            return args;

        bool impair = (args.size() % 2 != 0);
        int alone = -1;
        if (impair)
            alone = args.back();
        std::vector<std::pair<int,int> > pairs;
        for (size_t i = 0; i + 1 < args.size(); i += 2)
        {
            if (args[i] >= args[i + 1])
                pairs.push_back(std::make_pair(args[i], args[i + 1]));
            else
                pairs.push_back(std::make_pair(args[i + 1], args[i]));
        }
        Container larger;
        for (size_t i = 0; i < pairs.size(); i++)
            larger.push_back(pairs[i].first);

        Container smaller;
        for (size_t i = 0; i < pairs.size(); i++)
            smaller.push_back(pairs[i].second);

        larger = mergeInsertContainer(larger);
        std::vector<size_t> jacobIndice = jacobsthalIndice(smaller.size());
        for (size_t i = 0; i < jacobIndice.size(); i++)
        {
            size_t indice = jacobIndice[i];
            int value = smaller[indice];
            int copain = pairs[indice].first;
            typename Container::iterator pos = binarySearch(larger, value, copain);
            larger.insert(pos, value);
        }
        //pas de borne obliger de regarder dans toute la suite
        if (impair)
        {
            typename Container::iterator pos = std::lower_bound(larger.begin(), larger.end(), alone);
            larger.insert(pos, alone);
        }
        return larger;
    }

    //on cherche oû inserer notre valeur mais que dans la borne entre le debut jusqua la valeur de son copain
    template <typename Container>
    typename Container::iterator binarySearch(Container &larger, int value, int copain)
    {
        size_t lower = 0;
        size_t higher = 0;
        for (size_t i = 0; i < larger.size(); i++)
        {
            if (larger[i] == copain)
            {
                higher = i;
                break ;
            }  
        }
        //on modifie lower et higher jusqua que lower n'est plus plus petit que higher
        while (lower < higher)
        {
            size_t middle = lower + (higher - lower) / 2;
            if (larger[middle] < value)
                lower = middle + 1;
            else 
                higher = middle;
        }
        return larger.begin() + lower;

    }

    public:
    PmergeMe(std::vector<int> args);
    PmergeMe(const PmergeMe &other);
    PmergeMe &operator=(const PmergeMe &other);
    ~PmergeMe();
    void sortWithContainer();
    template <typename Container>
    void printContainer(Container &cont, std::string s)
    {
        std::cout << s ;
        size_t i = 0; 

        while (i < cont.size())
        {
            if (i > 3 )
            {
                std::cout << "[...]";
                break;
            }
            std::cout << cont[i];
            if (i < cont.size() - 1)
                std::cout << " ";
            i++;
        }
        std::cout << std::endl;
    }
    void sortWithVect();
    void sortWithDeque();
};



#endif