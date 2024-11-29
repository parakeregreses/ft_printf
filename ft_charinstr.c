int	ft_charinstr(char *s, char c)
{
	int		i;

	i = 0;
	if (c == '\0')
		return (1);
	while (s[i] != '\0')
	{
		if (s[i] == c)
			return (1);
		i++;
	}
	return (0);
}
