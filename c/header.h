#include <stdio.h>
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
	char	*docker;
	char	*foldername;
}	t_data;
