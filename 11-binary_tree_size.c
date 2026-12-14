#include "binary_trees.h"

/**
 * binary_tree_size - Measures the size of a binary tree
 * @tree: Pointer to the root node
 *
 * Return: The size of the tree
 */
size_t binary_tree_size(const binary_tree_t *tree)
{
	size_t size1 = 0, size2 = 0, final_size = 0;

	if (!tree)
		return (0);

	size1 += binary_tree_size(tree->left);
	size2 += binary_tree_size(tree->right);

	final_size = size1 + size2 + 1;

	return (final_size);
}
