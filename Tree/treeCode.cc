
#include <iostream>
#include <sstream>
#include <cstdlib>
//added 
#include <ctime>

using namespace std;

//Tree node - left and right pointers + data
struct node {
  int data;
  node *left; //Pointer to left child
  node *right; //Pointer to right child
  node(int data, node *left, node *right): 
    data(data), left(left), right(right) {}
};

//Randomly generated binary tree with N nodes
//Does not adhere to BST rules.
//Nleft is number of nodes in left subtree
//Nright is number of nodes in right subtree
//Nleft + Nright + 1 = N
node * randomTree(size_t N){
  if (N == 0) //Base case
    return NULL;

  size_t Nleft = rand() % N;
  size_t Nright = N - Nleft - 1;
  return new node(rand() % 101, randomTree(Nleft), randomTree(Nright));
}

//Insert a node with key into the tree following the rules of a binary search tree
void bstInsert(node * & tree, int key){
  // WE DO 
  if(tree == NULL)
  {
    //Create new node
    tree = new node(key, NULL, NULL);
  }
  //Child is greater than parent (moves left)
  else if(key < tree -> data){
    bstInsert(tree -> left, key);
  }
  else{
    //recursive right
    bstInsert(tree -> right, key);
  }
}

//Creates a binary search tree(bst) of N nodes.
node * randomBst(size_t N){
  // WE DO
  node * bst = NULL; //empty tree
  for (size_t i = 0; i < N; i++)
  {
    bstInsert(bst, rand() % 101);
  } 
  return bst;
  //return NULL;
}

//find node with key.
node * & bstSearch(node * & tree, int key){
  // YOU DO 
  if(tree == NULL || tree -> data == key)
  {
    //return reference to the node
    return tree;
  }

  if(key < tree -> data) //left side of tree search
  {
    return bstSearch(tree -> left, key);
  }else{ //right side of tree search
    return bstSearch(tree -> right, key);
  }
}

// At least one NULL child.
// pre: tree != NULL
bool prunable(node * tree){
  //YOU DO 
  if(tree -> left == NULL || tree -> right == NULL) //At least one null
  {
    return true;
  }

  return false;
}

//Prune the node & promote the appropriate child.
//Precondoition: tree is prunable.
void prune(node * & tree){
  // WE DO
  //If tree doesn't have offspring -> next will become null so that is same as getting rid
  if((tree -> left) != NULL) //left child exisits
  {
    //left child goes up
    tree = tree -> left;
  }else{
    //right child goes up
    tree = tree -> right;
  }
}


//Return the node with the smallest value in the binary search tree
node * & bstFindSmallest(node * & tree){
  // YOU DO
  if(tree == NULL || tree -> left == NULL) //left child does NOT exisit
  {
    return tree; //smallest
  }
  //recursive to keep going left
  return bstFindSmallest(tree -> left);
}

// Removes a node with key from bst according to our algorithm:
// find the node in the tree containing key.
// if no such node, do nothing
// otherwise:
//   if the victim is prunable, prune it
//   if not, find the smallest node in its right subtree,
//     copy the data there to the victim, and prune that smallest node
//     instead.
void bstDelete(node * & tree, int key){
  // YOU DO

  //find node
  node * & keyNode = bstSearch(tree, key);
  if(keyNode == NULL)
  {
    return;
  }

  if(prunable(keyNode)) //parent has <= 1 offspring
  {
    node * temp = keyNode; //pointer for segfault catch
    prune(keyNode); //move child up
    delete temp;
  }else{
    node * & smallest = bstFindSmallest(keyNode -> right); //finds next value in sorted order (replace deleted node)
    keyNode -> data = smallest -> data;

    node * temp = smallest;
    prune(smallest);
    delete temp;
  }
}


//left to right inorder traversal
void lriot(node * tree, void (*visit)(node *)){
  // WE DO
  if(tree == NULL) //Base case
  {
    return;
  }
  //Go left
  lriot(tree -> left, visit);
  //Visit the node
  visit(tree);
  //go right
  lriot(tree -> right, visit);

}

void printVisitor(node * tree){
  cout << tree -> data << endl;
}

string treeString(node * tree){
  // left to right preorder traversal
  if (!tree)
    return "NULL";
  else {
    stringstream str;
    str << tree -> data;
    return string("node(") + str.str() + ", " + treeString(tree -> left) + 
      ", " + treeString(tree->right) + ")";
  }
}

//prints tree on its side, root on the left.
void printTree(node * tree, size_t depth = 0){
  // right to left inorder traversal
  if (tree == NULL)
    return;

  printTree(tree -> right, depth + 1);
  for (size_t i = 0; i < depth; i++)
    cout << "   ";

  cout << tree -> data << endl;
  printTree(tree -> left, depth + 1);
}

int main(){
  srand(time(NULL));
  //node * myTree = randomTree(15);
  //cout << treeString(myTree) << endl;

  node * myTree = randomBst(15);
  printTree(myTree);

  // do {
  lriot(myTree, printVisitor);
  bstSearch(myTree, 2); // Search for number
  bstSearch(myTree, 3)

  //   cout << "-------" << endl;
  //   printTree(myTree);
  //   cout << "Which: ";
  //   int v;
  //   cin >> v;
  //   bstDelete(myTree, v);
  // } while (1);
}
