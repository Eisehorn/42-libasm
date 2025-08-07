/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fgiulian <fgiulian@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/06 12:21:00 by fgiulian          #+#    #+#             */
/*   Updated: 2025/08/07 19:41:46 by fgiulian         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <errno.h>
#include <string.h>
#include <fcntl.h>

size_t  ft_strlen(const char *str);
char	*ft_strcpy(char *dst, const char *src);
int 	ft_strcmp(const char *s1, const char *s2);
ssize_t	ft_write(int fd, const void *addresss, size_t size);
ssize_t	ft_read(int fd, void *addresss, size_t size);
char	*ft_strdup(const char *str);

int main() {
    char *str1 = "This is a string...\n";
    char *str2 = "Francesco\n";
    char *empty = "";
    char *ok = "asdkfhbkasdhbfahsàò-f;:asdasdasd\n";

    printf("\n\n                  TEST FT_STRLEN             \n\n");

    printf("strlen: %lu\nlibasm_strlen: %lu\n", strlen(str1), ft_strlen(str1));
    printf("strlen: %lu\nlibasm_strlen: %lu\n", strlen(empty), ft_strlen(empty));
    printf("strlen: %lu\nlibasm_strlen: %lu\n", strlen(ok), ft_strlen(ok));

    printf("\n\n                  TEST FT_STRCPY             \n\n");

    char    empty1[50];
    char    empty2[50];

    printf("strcpy: %s\nlibasm_strcpy: %s\n", strcpy(empty1, str1), ft_strcpy(empty2, str1));

    
    printf("\n\n                  TEST FT_STRCMP              \n\n");

    printf("strcmp: %i\nlibasm_strcmp: %i\n", strcmp(str1, str2), ft_strcmp(str1, str2));
    printf("strcmp: %i\nlibasm_strcmp: %i\n", strcmp(empty, str1), ft_strcmp(empty, str1));
    printf("strcmp: %i\nlibasm_strcmp: %i\n", strcmp(ok, str2), ft_strcmp(ok, str2));



    printf("\n\n                  TEST FT_WRITE               \n\n");

	printf("write return: %zi\n", write(1, str2, 10));
	printf("libasm_write return: %zi\n", ft_write(1, str2, 10));
	printf("\n");
	printf("write Error:%zi, %s\n", write(-7, str2, 7), strerror(errno));
	printf("libasm_write Error:%zi, %s\n", ft_write(-7, str2, 7), strerror(errno));


    printf("\n\n                  TEST FT_READ                 \n\n");

    char *buffer1 = calloc(500, sizeof(char));
    char *buffer2 = calloc (500, sizeof(char));

    int fd = open("test", O_RDONLY);
	printf("read return: %zi, %s\n", read(fd, buffer1, strlen("For those who come after")), buffer1);
    fd = open("test", O_RDONLY);
	printf("libasm_read return: %zi, %s\n", ft_read(fd, buffer2, ft_strlen("For those who come after")), buffer2);
	printf("\n");
	printf("read Error:%zi, %s\n", read(-7, buffer1, 7), strerror(errno));
	printf("libasm_read Error:%zi, %s\n", ft_read(-7, buffer2, 7), strerror(errno));

    printf("\n\n                  TEST FT_STRDUP                \n\n");

    printf("strdup: %s\nlibasm_strdup: %s\n", strdup(str1), ft_strdup(str1));
    printf("strdup: %s\nlibasm_strdup: %s\n", strdup(empty), ft_strdup(empty));
    printf("strdup: %s\nlibasm_strdup: %s\n", strdup(ok), ft_strdup(ok));

}