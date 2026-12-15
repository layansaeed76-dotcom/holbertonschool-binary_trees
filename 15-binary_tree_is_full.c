#include "binary_trees.h"
/**
 * binary_tree_is_full - Checks if a binary tree is full
 * @tree: Pointer to the root node
 *
 * Return: 1 if the tree is full, 0 otherwise
 */
int binary_tree_is_full(const binary_tree_t *tree)
{
	int count;

	if (!tree)
		return (0);

	if (!tree->left && !tree->right)
		return (1);

	if ((!tree->left && tree->right != NULL) ||
			(tree->left != NULL && !tree->right))
		return (0);

	count = binary_tree_is_full(tree->left) && binary_tree_is_full(tree->right);

	return (count);
}
