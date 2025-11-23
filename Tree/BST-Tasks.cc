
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
  int counter = 0;
  if(tree == NULL) //Base case
  {
    return;
  }
  //Go left
  counterTracker();
  lriot(tree -> left, visit);
  //Visit the node
  visit(tree);
  //go right
  lriot(tree -> right, visit);

}

int counter = 0;
counterTracker(node * tree)
{
  counter += 1;
  return counter;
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




enum Order(Left -> right, right -> left);
enum Order(0, 1);

//All new

size_t countNodes(node * tree){ 
  lriot(tree, counterTracker(tree));
  //Return the number of nodes in the tree.
}

size_t countBranches(node * tree) {
  return (countNodes() - 1);
//Return the number of branches in the tree.
}

size_t countLeaves(node * tree) {
  return counter;
//Return the number of leaves in the tree.
}

void depthTraverse(node * tree, Direction direction, Order order, void (*visit)(node *));
assert(dirrection == LEFTTORIGHT or direction == RIGHTTOLEFT);
assert(order == PREORDER or order == INORDER or order == POSTORDER);

// Call the function visit(n) for each node in the binary tree
// dominated by tree, according to the direction and order given
// assert(direction==LEFTTORIGHT or direction==RIGHTTOLEFT);
// assert(order==PREORDER or order==INORDER or order==POSTORDER);
//Look up Enums for Direction & Order

size_t height(node * tree){
//Return the height of the tree.
}


//Return true if this tree is full; false otherwise.
bool isFull(node * tree){
  //just wrote this --> check for erros bc havnt compiled
  if(tree -> left == NULL && tree -> right == NULL) //At least one null
  {
    return true;
  }else if((tree -> left != NULL) && tree -> right != NULL){
    return true;
  }else{
    return true;
  }


  return false;
}

bool isEqual(node * tree1, node * tree2)
{
  string temp1 = lriot(tree1);
  string temp2 = lriot(tree2);
  if(temp1 = temp2)
  {
    return true;
  }else{
    return false;
  }
  //Return true if these trees look the same. (same shape with same data at each node).

}

bool isBalanced(node * tree)
{
  //Return true if this tree is balanced (at every node, the heights of the subtrees differ by no more than 1.) If you take a straightforward recursive approach, you’ll likely write something that’s not very time-efficient. This happens because each call to height has to traverse the entire subtree, and you call height at each node. Thus, it runs in time proportional to the square of the number of nodes.         
}

//Extra challenge: Using a little extra space, there is a time-efficient way to do this. 
//Hint: consider first building a height tree - a tree with the same shape as the parameter, that stores the heights as data. Then simply traverse that tree. You could write some helper functions to accomplish this.



int main(){
  srand(time(NULL));
  //node * myTree = randomTree(15);
  //cout << treeString(myTree) << endl;

  node * myTree = randomBst(15);
  printTree(myTree);

  // do {
  lriot(myTree, isFull);

  lriot(myTree, printVisitor);

  lriot(myTree, counterTracker);


  //   cout << "-------" << endl;
  //   printTree(myTree);
  //   cout << "Which: ";
  //   int v;
  //   cin >> v;
  //   bstDelete(myTree, v);
  // } while (1);
}