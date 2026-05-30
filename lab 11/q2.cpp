#include <iostream>
#include <vector>
#include <algorithm>
#include <unordered_map>
using namespace std;
struct Element {
    string name;
    string symbol;
    int atomicNumber; 
    string category; 
};

struct sorter {
    template<typename Comparator>
    void operator()(vector<Element>& elements, Comparator compare) const {
        sort(elements.begin(), elements.end(), compare);
    }
};


struct CategoryCounter {
    unordered_map<string, int> category_counts;

    void operator()(const Element& element) {
        category_counts[element.category]++;
    }

    void printCategoryCounts() const {
        cout << "Category Counts: "<<endl;
        for (unordered_map<string, int>::const_iterator it = category_counts.begin(); it != category_counts.end(); ++it) {
            cout << it->first << ": " << it->second << endl;
        }
    }
};

int main() {

    vector<Element> elements;
    elements.push_back({"Hydrogen", "H", 1, "Non-metal"});
    elements.push_back({"Helium", "He", 2, "Noble Gas"});
    elements.push_back({"Nitrogen", "N", 14, "Non-metal"});
    elements.push_back({"Oxygen", "O", 16, "Non-metal"});



    sorter sorter1;
    sorter1(elements, [](const Element& a, const Element& b) {
        return a.atomicNumber% 3 < b.atomicNumber % 3; 
    });

    CategoryCounter counter = for_each(elements.begin(), elements.end(), CategoryCounter());
    counter.printCategoryCounts();

    vector<string> capsymbols;
    transform(elements.begin(), elements.end(), back_inserter(capsymbols), [](const Element& element) {
        string symbol = element.symbol;
        if (element.atomicNumber % 2 == 0) {
            transform(symbol.begin(), symbol.end(), symbol.begin(), ::toupper);
        }
        return symbol;
    });

    int atomSum = 0;
    for (vector<Element>::const_iterator it = elements.begin(); it != elements.end(); ++it) {
        atomSum += it->atomicNumber
;
    }
    cout << "Total Atom Sum: " << atomSum << endl;

    vector<Element> reversed_elements(elements.rbegin(), elements.rend());

    return 0;
}

