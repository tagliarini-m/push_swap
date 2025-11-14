
#include "libft/libft.h"

//lista ligada
typedef struct	s_node
{
	int	num; // example
	struct s_node *next; // pointer para o proximo node
}				t_node;

int create_chained_list()
{
	t_node	*root;
	t_node	*node_1;
	t_node	*node_2;

	//iniciando as listas
	root = ft_calloc(1, sizeof(t_node));
	node_1 = ft_calloc(1, sizeof(t_node));
	node_2 = ft_calloc(1, sizeof(t_node));

	root->num = 6;
	node_1->num = 2;
	node_2->num = 2004;


	root->next = node_1;	// o primeiro nó guarda o proximo
	root->next->next = node_2;	// aqui ele entra no next (que é o segundo), e atribui o 3 node ao next do 2
	root->next->next->next = NULL;	// como o 3 é o último, ele atribui o next dele para NULL, finalizando a lista

}

int	iterate_list()
{
	t_node	*root;

	root = ft_calloc(1, sizeof(t_node));
	root->next = ft_calloc(1, sizeof(t_node));
	root->next->next = ft_calloc(1, sizeof(t_node));

	root->num = 60;
	root->next->num = 04;
	root->next->next->num = 1253;
}
