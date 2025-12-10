#include "header.hpp"

void	GenProj::ft_set_values_mkdir(char **av, t_data *d)
{
	d->py = std::string(av[1]) + "/py";
	d->cpp = std::string(av[1]) + "/cpp";
	d->foldername = strdup(av[1]);
	d->cmds = (char **)malloc(sizeof(char *) * 6);
	d->cmds[0] = strdup("mkdir");
	d->cmds[1] = strdup("-p");
	d->cmds[2] = strdup(d->foldername);
	d->cmds[3] = strdup(d->py.c_str());
	d->cmds[4] = strdup(d->cpp.c_str());
	d->cmds[5] = NULL;
}

void	GenProj::ft_free_data(char **av, t_data *d)
{
	unsigned int	i;

	i = 0;
	free(d->foldername);
	while (d->cmds[i] != NULL)
		free(d->cmds[i++]);
	free(d->cmds[i++]);
	free(d->cmds);
}

void	GenProj::ft_runfork(t_data d)
{
	pid_t	pid;

	pid = fork();
	if (pid == 0)
		execvp(d.cmds[0], d.cmds);
	else
		wait(NULL);
}

int	main(int ac, char **av)
{
	t_data	d;
	GenProj gp;

	if (ac != 2)
		return (1);
	gp.ft_set_values_mkdir(av, &d);
	gp.ft_runfork(d);
	gp.ft_free_data(av, &d);
	return (0);
}
