#include "binary_trees.h"

/**
 * hauteur - Measures the height in number of nodes
 * @tree: Pointer to the root node
 *
 * Return: Height of the tree, or 0 if tree is NULL
 */
static int hauteur(const binary_tree_t *tree)
{
	int gauche;
	int droite;

	if (!tree)
		return (0);

	gauche = hauteur(tree->left);
	droite = hauteur(tree->right);

	if (gauche > droite)
		return (1 + gauche);

	return (1 + droite);
}

/**
 * binary_tree_balance - Measures the balance factor of a binary tree
 * @tree: Pointer to the root node of the tree
 *
 * Return: Balance factor, or 0 if tree is NULL
 */
int binary_tree_balance(const binary_tree_t *tree)
{
	if (!tree)
		return (0);

	return (hauteur(tree->left) - hauteur(tree->right));
}
