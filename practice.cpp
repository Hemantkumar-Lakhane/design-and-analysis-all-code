// Q19. Generate Huffman codes for characters and frequencies.

#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

struct Node{
    char ch;
    int freq;
    Node *left;
    Node *right;

    Node(char c,int f){
        ch = c;
        freq = f;
        left = right = nullptr;
    }
};

int main(){
    int n;
    cout<<"Enter size of word :";
    cin>>n;
    
}