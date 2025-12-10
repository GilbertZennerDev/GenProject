#include <stdio.h>
#include <unistd.h>
#include <string>
#include <string.h>
#include <stdlib.h>
#include <sys/wait.h>

typedef struct s_data
{
	std::string	py;
	std::string	cpp;
	char		**cmds;
	std::vector	cmds_v;
	char		*foldername;
}	t_data;

class GenProj
{
	public:
	void	ft_set_values_mkdir(char **av, t_data *d);
	void	ft_free_data(char **av, t_data *d);
	void	ft_runfork(t_data d);
};
