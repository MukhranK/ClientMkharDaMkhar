int fun(char str[64])
{
	//	char str[64] = "dato   1             6566324";
	char idd[15] = { 0 };
	int i = strlen(str) - 1;
	int j = 0;
	while (str[i] != 32)
	{
		idd[j] = str[i];
		i--;
		j++;
	}
	memset(str, 0, sizeof(str));
	i = strlen(idd) - 1;
	j = 0;
	while (i >= 0)
	{
		str[j] = idd[i];
		i--;
		j++;
	}
	i = atoi(str);
	return i;
}