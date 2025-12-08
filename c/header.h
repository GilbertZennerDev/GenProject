#include <stdio.h>
#include <unistd.h>
#include <string.h>
#include <stdlib.h>
#include <sys/wait.h>

typedef struct s_data
{
	char	*c;
	char	*py;
	char	*cpp;
	char	*java;	
	char	**cmds;
	char	*dockersrc;
	char	*dockerdest;
	char	*foldername;
}	t_data;

