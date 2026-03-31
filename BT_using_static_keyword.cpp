#include<iostream>
using namespace std;
class Node{
	public:
    	int data;
    	Node* left;
    	Node* right;
    	Node(int val){
    		data=val;
    		left=right=NULL;
		}
}; 

static int index = -1;
Node* CreateTree(int preorder[])
{
	index++;
	if(preorder[index]==-1){
		return NULL;
	}	
	Node*root=new Node(preorder[index]);
	root->left=CreateTree(preorder);
	root->right=CreateTree(preorder);
}

int main()
{
	int preorder[] = {1,2,-1,-1,3,4,-1,-1,5,-1,-1};
	Node *root = CreateTree(preorder);
	cout<<root->data<<" ";
	cout<<root->left->data<<" ";
	cout<<root->right->data<<" ";
	cout<<root->right->left->data<<" ";
	cout<<root->right->right->data<<" ";
	return 0;
}
