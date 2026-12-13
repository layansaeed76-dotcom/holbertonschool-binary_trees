#include <stdio.h>
#include "binary_trees.h"

/**
 * print_tree - recursive helper that prints a tree sideways
 * @tree: pointer to the node to print
 * @depth: current depth, used for indentation
 */
static void print_tree(const binary_tree_t *tree, int depth)
{
	int i;

	if (tree == NULL)
		return;

	print_tree(tree->right, depth + 1);
	for (i = 0; i < depth; i++)
		printf("    ");
	printf("%d\n", tree->n);
	print_tree(tree->left, depth + 1);
}

/**
 * binary_tree_print - prints a binary tree
 * @tree: pointer to the root node
 */
void binary_tree_print(const binary_tree_t *tree)
{
	print_tree(tree, 0);
}
