#ifndef RECCHECK
//if you want to add any #includes like <iostream> you must do them here (before the next endif)

#endif

#include "equal-paths.h"
using namespace std;


// You may add any prototypes of helper functions here
int calculateHeight(Node* root);


bool equalPaths(Node * root)
{
    // Add your code below

    if (calculateHeight(root) != -1)
    {
      return true;
    }

    return false;

}


int calculateHeight(Node* root)
{
  //base case
  if (root == nullptr)
  {
    return 0;
  }

  //has no children
  if (root ->left == nullptr && root->right == nullptr)
  {
    return 1;
  }

  //only has 1 child
  if (root->left == nullptr)
  {
    int height = calculateHeight(root->right);

    if (height > 0)
    {
      return height + 1;
    }

  }


  if (root->right == nullptr)
  {
    int height = calculateHeight(root->left);

    if (height > 0)
    {
      return height + 1;
    }
  }

  //has two children 
  int leftHeight = calculateHeight(root->left);
  int rightHeight = calculateHeight(root->right);

  if (leftHeight == rightHeight && (leftHeight > 0))
  {
    return leftHeight + 1;
  }

  return -1; 
}
