/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yoriadi <yoriadi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/08 21:28:14 by roaarab           #+#    #+#             */
/*   Updated: 2026/12/17 18:54:53 by yoriadi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_H
# define CHECKER_H

# include "libft.h"
# include <fcntl.h>
# include <limits.h>
# include <stdlib.h>
# include <unistd.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif

typedef struct s_node
{
	int				val;
	int				index;
	struct s_node	*next;
}					t_node;

typedef struct s_stack
{
	t_node			*top;
}					t_stack;

enum				e_flags
{
	Simple,
	Medium,
	Complex,
	Error
};

enum				e_check
{
	valid = 1,
	invalid = -1
};

/* get_next_line */
char				*get_next_line(int fd);
size_t				ft_strlen(char const *s);
char				*ft_strjoin(const char *s1, const char *s2);
char				*ft_strdup(const char *s);
char				*realloc_helper(char *new_line, char *line);
char				*exctarct_my_keeper(char *my_keeper);
int					has_newline(char *my_keeper, int *i);

/* parsing */
enum e_check		filling_stack(int ac, char **av, t_stack **obj, int i);
int					fill_stack(t_stack **obj, char **s);
t_stack				*ft_init_stack(void);
int					ft_atoi_check(const char *str, int *result);
char				*ft_substr(const char *s, unsigned int start, size_t len);
// char				**ft_split(char const *s, char c);
int					is_dap(t_stack *a);
int					is_sorted(t_stack *a);
int					ft_parcing(int ac, char **av, t_stack **a);
void				ft_free(t_stack *obj);
void				free_tokens(char **tokens);

/* operations */
void				sa(t_stack *obj);
void				sb(t_stack *obj);
void				ss(t_stack *a, t_stack *b);
void				pa(t_stack *a, t_stack *b);
void				pb(t_stack *a, t_stack *b);
void				ra(t_stack *a);
void				rb(t_stack *b);
void				rr(t_stack *a, t_stack *b);
void				rra(t_stack *a);
void				rrb(t_stack *b);
void				rrr(t_stack *a, t_stack *b);
enum e_check	check_operations(int fd, t_stack *a, t_stack *b);

/* checker */
enum e_check		ft_revers_rotate_op(char *line, t_stack *a, t_stack *b);
enum e_check		ft_rotate_op(char *line, t_stack *a, t_stack *b);
enum e_check		ft_push_op(char *line, t_stack *a, t_stack *b);
enum e_check		ft_swap_op(char *line, t_stack *a, t_stack *b);

#endif
