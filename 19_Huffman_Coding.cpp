// Q19. Generate Huffman codes for characters and frequencies.

#include<iostream>
#include<vector>
#include<queue>

using namespace std;

struct Node{
    char ch;
    int freq;
    Node* left;
    Node* right;

    Node(char c,int f){
        ch = c;
        freq = f;
        left = right = nullptr;
    }
};

// Compare nodes based on frequency
struct compare{
    bool operator()(Node* a,Node* b){
        return a->freq > b->freq;
    }
};

// Generate Huffman codes
void generateCodes(Node* root,string code){

    if(root == nullptr){
        return;
    }

    // Leaf node
    if(root->left == nullptr && root->right == nullptr){
        cout<<root->ch<<" : "<<(code.empty() ? "0" : code)<<"\n";
        return;
    }

    generateCodes(root->left,code+"0");
    generateCodes(root->right,code+"1");
}

int main(){

    int n;
    cout<<"Enter number of characters: ";
    cin>>n;

    if(n<=0){
        cout<<"Invalid input";
        return 0;
    }

    vector<char>ch(n);
    vector<int>freq(n);

    cout<<"\nEnter characters: ";
    for(int i=0; i<n; i++){
        cin>>ch[i];
    }

    cout<<"\nEnter frequencies: ";
    for(int i=0; i<n; i++){
        cin>>freq[i];
    }

    // Create Min Heap
    priority_queue<Node*,vector<Node*>,compare>pq;

    // Insert leaf nodes
    for(int i=0; i<n; i++){
        pq.push(new Node(ch[i],freq[i]));
    }

    // Build Huffman Tree
    while(pq.size() > 1){

        // Extract two minimum frequency nodes
        Node* left = pq.top();
        pq.pop();

        Node* right = pq.top();
        pq.pop();

        // Create new internal node
        Node* parent = new Node('\0',left->freq+right->freq);

        parent->left = left;
        parent->right = right;

        // Insert merged node
        pq.push(parent);
    }

    // Generate codes from final tree
    Node* root = pq.top();

    cout<<"\nHuffman Codes:\n";
    generateCodes(root,"");

    cout<<"\nTime Complexity: O(n log n)";
    cout<<"\nSpace Complexity: O(n)";

    return 0;
}