#include "binary_trees.h"

/**
 * binary_tree_height - Measures the height of a binary tree
 * @tree: Pointer to the root node of the tree
 *
 * Return: Height of the tree, or 0 if tree is NULL
 */
size_t binary_tree_height(const binary_tree_t *tree)
{
	size_t gauche = 0;
	size_t droite = 0;

	if (!tree)
		return (0);

	if (tree->left)
		gauche = 1 + binary_tree_height(tree->left);

	if (tree->right)
		droite = 1 + binary_tree_height(tree->right);

	if (gauche > droite)
		return (gauche);

	return (droite);
}
