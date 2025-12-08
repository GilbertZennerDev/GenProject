#include <stdio.h>
#include <iostream>
#include <unistd.h>
#include <string.h>
#include <stdlib.h>
#include <sys/wait.h>

typedef struct s_data
{
	char	*c;
	char	*py;
	pid_t	pid;
	char	*cpp;
	char	*java;
	char	**cmds;
	char	*foldername;
}	t_data;

class GenProj
{
	void	ft_free_data(char **av, t_data *d);
	void	ft_set_values(char **av, t_data *d);	
};
