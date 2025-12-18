#include <stdio.h>
#include <unistd.h>
#include <string>
#include <vector>
#include <string.h>
#include <stdlib.h>
#include <sys/wait.h>

using namespace std;

typedef struct s_data
{
	string	py;
	string	cpp;
	char	**cmds;
	vector<char *>	cmds_v;
	char	*foldername;
}	t_data;

class GenProj
{
	public:
	void	ft_set_values_mkdir(char **av, t_data *d);
	void	ft_free_data(char **av, t_data *d);
	void	ft_runfork(t_data d);
};
