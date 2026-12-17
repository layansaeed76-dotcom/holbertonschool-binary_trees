#include "binary_trees.h"
/**
 * tree_height - Measures the height of a binary tree
 * @tree: Pointer to the root node
 *
 * Return: The height of the tree
 */
static int tree_height(const binary_tree_t *tree)
{
	int left_h = 0, right_h = 0;
	
	if (tree == NULL)
		return (-1);

	if (tree->left != NULL)
		left_h = 1 + tree_height(tree->left);
	if (tree->right != NULL)
		right_h = 1 + tree_height(tree->right);

	if (left_h > right_h)
		return (left_h);
	return (right_h);
}
/**
 * binary_tree_balance - Measures the balance factor of a binary tree
 * @tree: Pointer to the root node
 *
 * Return: The balance factor
 */
int binary_tree_balance(const binary_tree_t *tree)
{
	int height1, height2;

	if (!tree)
		return (0);

	height1 = tree_height(tree->left);
	height2 = tree_height(tree->right);

	return (height1 - height2);
}
