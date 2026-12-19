# libft

> My own C standard library, built from scratch as part of the **42 network** curriculum.

`libft` re-implements common libc functions, adds some useful extra ones, and provides a small linked-list toolkit. Everything compiles into a static library: **`libft.a`**.

## What I learned

- **Pointers & memory**: pointer arithmetic, `void *` casting, `malloc`/`free`, avoiding leaks and overflows
- **Memory functions**: why `memmove` handles overlap and `memcpy` doesn't
- **Strings in C**: null-terminated strings, manual length handling, edge cases (`NULL`, empty strings)
- **Binary & hexadecimal**: how data is stored as bytes, `unsigned char` casting, base conversion
- **Static libraries**: compiling `.c` → `.o` → `libft.a` with `ar` and a `Makefile`
- **Linked lists**: self-referential structs, `t_list`, iterating and mapping nodes
- **Helper functions**: splitting big functions into small `static` helpers (norm-friendly)

## Contents

### Part 1: libc functions
`ft_isalpha` `ft_isdigit` `ft_isalnum` `ft_isascii` `ft_isprint` `ft_strlen` `ft_memset` `ft_bzero` `ft_memcpy` `ft_memmove` `ft_strlcpy` `ft_strlcat` `ft_toupper` `ft_tolower` `ft_strchr` `ft_strrchr` `ft_strncmp` `ft_memchr` `ft_memcmp` `ft_strnstr` `ft_atoi` `ft_calloc` `ft_strdup`

### Part 2: Additional functions
`ft_substr` `ft_strjoin` `ft_strtrim` `ft_split` `ft_itoa` `ft_strmapi` `ft_striteri` `ft_putchar_fd` `ft_putstr_fd` `ft_putendl_fd` `ft_putnbr_fd`

### Part 3: Linked lists
`ft_lstnew` `ft_lstadd_front` `ft_lstsize` `ft_lstlast` `ft_lstadd_back` `ft_lstdelone` `ft_lstclear` `ft_lstiter` `ft_lstmap`

```c
typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}	t_list;
```

## Build

```bash
make        # builds libft.a
make clean  # removes object files
make fclean # removes objects and libft.a
make re     # rebuilds everything
```

Compiled with `-Wall -Wextra -Werror`.

## Usage

```c
#include "libft.h"

int main(void)
{
	char *s = ft_itoa(42);
	ft_putendl_fd(s, 1);
	free(s);
	return (0);
}
```

```bash
cc main.c -L. -lft -o test
```

## Project structure

```
.
├── Makefile
├── libft.h
├── ft_*.c
└── README.md
```

## Notes

Written in C following the 42 Norm. If you're a 42 student: use this as a reference, not to copy. Understanding every line is the point.
