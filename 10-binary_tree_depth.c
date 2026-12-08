#include "binary_trees.h"

/**
 * binary_tree_depth - Measures the depth of a node
 * @tree: Pointer to the node to measure
 *
 * Return: Depth of the node, or 0 if tree is NULL
 */
size_t binary_tree_depth(const binary_tree_t *tree)
{
	size_t profondeur = 0;

	if (!tree)
		return (0);

	while (tree->parent)
	{
		profondeur++;
		tree = tree->parent;
	}

	return (profondeur);
}
