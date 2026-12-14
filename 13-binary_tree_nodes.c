#include "binary_trees.h"

/**
 * binary_tree_nodes - Counts nodes with at least 1 child
 * @tree: Pointer to the root node
 *
 * Return: Number of nodes with at least 1 child
 */
size_t binary_tree_nodes(const binary_tree_t *tree)
{
	size_t node1 = 0, node2 = 0, final_node = 0;

	if (!tree)
		return (0);

	if (!tree->left && !tree->right)
		return (0);


	node1 += binary_tree_nodes(tree->left);
	node2 += binary_tree_nodes(tree->right);

	final_node += node1 + node2 + 1;

	return (final_node);
}
