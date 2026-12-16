#include "binary_trees.h"
/**
 * tree_height - Measures the height of a binary tree
 * @tree: Pointer to the root node
 *
 * Return: The height of the tree
 */
static int tree_height(const binary_tree_t *tree)
{
	size_t left_h = 0, right_h = 0;

	if (tree == NULL)
		return (0);

	if (tree->left != NULL)
		left_h = 1 + tree_height(tree->left);
	if (tree->right != NULL)
		right_h = 1 + tree_height(tree->right);

	if (left_h > right_h)
		return (left_h);
	return (right_h);
}
/**
 * binary_tree_is_perfect - Checks if a binary tree is perfect
 * @tree: Pointer to the root node
 *
 * Return: 1 if the tree is perfect, 0 otherwise
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{

	int count;

	if (!tree)
		return (0);

	if (!tree->left && !tree->right)
		return (1);

	if (!tree->left || !tree->right)
		return (0);

	if (tree_height(tree->left) != tree_height(tree->right))
		return (0);

	count = binary_tree_is_perfect(tree->left) &&
			binary_tree_is_perfect(tree->right);

	return (count);
}
