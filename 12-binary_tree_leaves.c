#include "binary_trees.h"

/**
 * binary_tree_leaves - Counts the leaves in a binary tree
 * @tree: Pointer to the root node
 *
 * Return: The number of leaves
 */
size_t binary_tree_leaves(const binary_tree_t *tree)
{
	size_t leaves1 = 0, leaves2 = 0, final_leaves = 0;

	if (!tree)
		return (0);
	if (!tree->left && !tree->right)
	{
		return (1);
	}
	leaves1 += binary_tree_leaves(tree->left);
	leaves2 += binary_tree_leaves(tree->right);

	final_leaves = leaves1 + leaves2;

	return (final_leaves);
}
