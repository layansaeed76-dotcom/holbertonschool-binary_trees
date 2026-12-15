#include "binary_trees.h"

/**
 * binary_tree_uncle - Finds the uncle of a node
 * @node: Pointer to the node
 *
 * Return: Pointer to the uncle, or NULL if it doesn't exist
 */
binary_tree_t *binary_tree_uncle(binary_tree_t *node)
{

	if (!node)
		return (NULL);

	if (node->parent != NULL)
	{
		if (node->parent->parent != NULL)
		{
			if (node->parent->parent->left == node->parent)
				return (node->parent->parent->right);

			else
				return (node->parent->parent->left);
		}

	}

	return (NULL);
}
