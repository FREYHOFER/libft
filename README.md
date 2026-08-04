# libft

A custom C library created as a foundation project in the 42 curriculum and completed at 42 Rio.

The goal of the project is to understand and reimplement essential parts of the C standard library instead of relying on ready-made helpers. It focuses on memory handling, strings, conversion functions, file-descriptor output and linked lists.

## Included functionality

- Character checks and conversions such as `ft_isalpha`, `ft_isdigit`, `ft_toupper`
- Memory functions such as `ft_memcpy`, `ft_memmove`, `ft_calloc`
- String functions such as `ft_strlen`, `ft_split`, `ft_strjoin`, `ft_itoa`
- File-descriptor output helpers
- Bonus linked-list functions including creation, iteration, deletion and mapping

## Build

```bash
make          # build libft.a
make bonus    # include linked-list functions
make clean
make fclean
make re
```

The project is compiled with `-Wall -Wextra -Werror` and produces the static library `libft.a`.