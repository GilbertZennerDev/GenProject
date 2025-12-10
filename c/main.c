#include "header.h"

void	ft_set_values_mkdir(char **av, t_data *d)
{
	d->py = strdup(av[1]);
	strcat(d->py, "/py");
	d->cpp = strdup(av[1]);
	strcat(d->cpp, "/cpp");
	d->foldername = strdup(av[1]);
	d->cmds = malloc(sizeof(char *) * 6);
	d->cmds[0] = strdup("mkdir");
	d->cmds[1] = strdup("-p");
	d->cmds[2] = strdup(d->foldername);
	d->cmds[3] = strdup(d->py);
	d->cmds[4] = strdup(d->cpp);
	d->cmds[5] = NULL;
}

void	ft_free_data(char **av, t_data *d)
{
	unsigned int	i;

	i = 0;
	free(d->py);
	free(d->cpp);
	free(d->foldername);
	while (d->cmds[i] != NULL)
		free(d->cmds[i++]);
	free(d->cmds[i++]);
	free(d->cmds);
}

void	ft_runfork(t_data d)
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

	if (ac != 2)
		return (1);
	ft_set_values_mkdir(av, &d);
	ft_runfork(d);
	ft_free_data(av, &d);
	return (0);
}
