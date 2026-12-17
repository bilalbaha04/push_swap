
*This project has been created as part of the 42 curriculum by bbaha.*
# Libft
<a href="https://projects.intra.42.fr/projects/42cursus-libft/projects_users/5169502">
  <img width="125" height="125" alt="libft" src="https://github.com/user-attachments/assets/25f1bfb0-f723-4866-96ea-c655807e0080" />

## The project is validated!

<img width="125" height="125" alt="Screenshot from 2026-11-26 17-00-11" src="https://github.com/user-attachments/assets/65d05885-56ba-462e-993e-017b7850d158" />


## Description

Libft is the first project of the 42 common core. The goal is to build my own C library, `libft.a`, by re-implementing standard libc functions and adding extra utility functions, including a small linked list API. The library is reused in later 42 projects.

The project has three parts:

- **Part 1 - libc functions:** re-implementations of standard functions with the `ft_` prefix (`ft_strlen`, `ft_memcpy`, `ft_strlcat`, `ft_atoi`, `ft_calloc`, ...).
- **Part 2 - additional functions:** functions that are not in libc or that are written differently (`ft_substr`, `ft_strjoin`, `ft_strtrim`, `ft_split`, `ft_itoa`, `ft_strmapi`, `ft_striteri`, and the `ft_put*_fd` functions).
- **Part 3 - linked list:** functions that manipulate a list of `t_list` nodes (`ft_lstnew`, `ft_lstadd_front`, `ft_lstsize`, `ft_lstlast`, `ft_lstadd_back`, `ft_lstdelone`, `ft_lstclear`, `ft_lstiter`, `ft_lstmap`).

## Instructions

### Requirements

- A C compiler (`cc`)
- `make`
- `ar`

### Compilation

The library is compiled with `-Wall -Wextra -Werror`.

```bash
make        # build libft.a
make clean  # remove object files
make fclean # remove object files and libft.a
make re     # rebuild everything from scratch
```

### Usage

Include the header in your source file and link against the library:

```c
#include "libft.h"
```

```bash
cc -Wall -Wextra -Werror main.c -L. -lft -o app
```

### Testing

Write a small `main.c` that calls the functions and compare the results with the real libc versions. Run it with AddressSanitizer to catch leaks and invalid memory access:

```bash
cc -Wall -Wextra -Werror -fsanitize=address -g main.c -L. -lft -o app
```

Check the code style with:

```bash
norminette *.c libft.h
```

## Function list

### Part 1 - libc

`ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint`, `ft_strlen`, `ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_strlcpy`, `ft_strlcat`, `ft_toupper`, `ft_tolower`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_memchr`, `ft_memcmp`, `ft_strnstr`, `ft_atoi`, `ft_calloc`, `ft_strdup`

### Part 2 - additional

`ft_substr`, `ft_strjoin`, `ft_strtrim`, `ft_split`, `ft_itoa`, `ft_strmapi`, `ft_striteri`, `ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd`

### Part 3 - linked list

`ft_lstnew`, `ft_lstadd_front`, `ft_lstsize`, `ft_lstlast`, `ft_lstadd_back`, `ft_lstdelone`, `ft_lstclear`, `ft_lstiter`, `ft_lstmap`

## Technical choices

- Functions that allocate memory (`ft_strdup`, `ft_substr`, `ft_split`, `ft_itoa`, `ft_lstnew`, ...) return NULL if `malloc` fails, and free any partial allocation first.
- `ft_split` and `ft_lstmap` clean up everything they allocated when a later allocation fails, so no memory is leaked.
- `ft_itoa` and `ft_putnbr_fd` store the number in a `long`, so `INT_MIN` is handled without overflow.
- `ft_memmove` chooses the copy direction from the position of `dst` and `src`, so overlapping areas are copied correctly.
- The Makefile lists every source file by name (no wildcards) and does not relink when nothing has changed.

## Resources

- `man` pages for each libc function (`man 3 strlcat`, `man 3 memmove`, ...)
- The 42 Libft subject
- [Norminette](https://github.com/42School/norminette), the 42 style checker
- [GNU Make manual](https://www.gnu.org/software/make/manual/)
