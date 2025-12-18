#include <bits/stdc++.h>
using namespace std;

class SearchEngine {
    unordered_map<string, vector<int>> index;

public:
    void addDocument(int docID, string content) {
        string word;
        stringstream ss(content);

        while (ss >> word) {
            for (char &c : word)
                c = tolower(c);
            index[word].push_back(docID);
        }
    }

    void search(string query) {
        for (char &c : query)
            c = tolower(c);

        if (index.find(query) == index.end()) {
            cout << "No documents found\n";
            return;
        }

        cout << "Word found in documents: ";
        for (int id : index[query])
            cout << id << " ";
        cout << endl;
    }
};

int main() {
    SearchEngine engine;

    engine.addDocument(1, "Data structures and algorithms are important");
    engine.addDocument(2, "Search engines use inverted index");
    engine.addDocument(3, "Algorithms improve search performance");

    engine.search("algorithms");
    engine.search("search");

    return 0;
}
