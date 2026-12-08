#include "binary_trees.h"

/**
 * binary_tree_insert_right - Inserts a node as the right-child
 * @parent: Pointer to the parent node
 * @value: Value to store in the new node
 *
 * Return: Pointer to the new node, or NULL on failure
 */
binary_tree_t *binary_tree_insert_right(binary_tree_t *parent, int value)
{
	binary_tree_t *nouveau;

	if (!parent)
		return (NULL);

	nouveau = binary_tree_node(parent, value);
	if (!nouveau)
		return (NULL);

	if (parent->right)
	{
		nouveau->right = parent->right;
		parent->right->parent = nouveau;
	}

	parent->right = nouveau;

	return (nouveau);
}
