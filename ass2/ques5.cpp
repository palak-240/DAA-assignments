#include <iostream>
#include <queue>
#include <unordered_map>
using namespace std;

class Node {
public:
    char ch;
    int freq;
    Node *left, *right;

    Node(char ch, int freq) {
        this->ch = ch;
        this->freq = freq;
        left = right = nullptr;
    }
};

class Compare {
public:
    bool operator()(Node* a, Node* b) {
        return a->freq > b->freq;
    }
};

void huffmanCoding(char characters[], int freq[], int n) {

    priority_queue<Node*, vector<Node*>, Compare> minHeap;
     for (int i = 0; i < n; i++) {
        minHeap.push(new Node(characters[i], freq[i]));
    }

    while (minHeap.size() > 1) {
        Node* left = minHeap.top(); minHeap.pop();
        Node* right = minHeap.top(); minHeap.pop();

        Node* merged = new Node('$', left->freq + right->freq);
        merged->left = left;
        merged->right = right;

        minHeap.push(merged);
    }

    Node* root = minHeap.top();
    unordered_map<char, string> huffmanCode;

    queue<pair<Node*, string>> q;
    q.push({root, ""});

    while (!q.empty()) {
        Node* curr = q.front().first;
        string code = q.front().second;
        q.pop();

        if (!curr->left && !curr->right) {
            huffmanCode[curr->ch] = code;
        }

        if (curr->left)
            q.push({curr->left, code + "0"});
        if (curr->right)
            q.push({curr->right, code + "1"});
    }

    cout << "Character  Huffman Code\n";
    for (auto &x : huffmanCode) {
        cout << x.first << "          " << x.second << endl;
    }
}

int main() {
    char characters[] = {'a', 'b', 'c', 'd', 'e', 'f'};
    int freq[] = {5, 9, 12, 13, 16, 45};
    int n = 6;

    huffmanCoding(characters, freq, n);
    return 0;
}