char	*ft_strncat(char *dest, char *src, unsigned int nb)
{
	unsigned int	end;
	unsigned int	i;

	end = 0;
	while (dest[end] != '\0')
		end++;
	i = 0;
	while (i < nb && src[i] != '\0')
		dest[end++] = src[i++];
	dest[end] = '\0';
	return (dest);
}
