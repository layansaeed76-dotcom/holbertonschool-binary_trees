#include "binary_trees.h"

/**
 * binary_tree_balance - Measures the balance factor of a binary tree
 * @tree: Pointer to the root node
 *
 * Return: The balance factor
 */
int binary_tree_balance(const binary_tree_t *tree)
{
	int height1 = 0, height2 = 0;

	if (!tree)
		return (0);

	if (tree->left == NULL)
		height1 += 0;
	else
		height1 += 1;

	if (tree->right == NULL)
		height2 += 0;
	else
		height2 += 1;

	height1 += binary_tree_balance(tree->left);
	height2 += binary_tree_balance(tree->right);

	return (height1 - height2);
}
