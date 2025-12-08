#include "header.h"

void	ft_set_values(char **av, t_data *d)
{
	d->c = strdup(av[1]);
	strcat(d->c, "/c");
	d->py = strdup(av[1]);
	strcat(d->py, "/py");
	d->cpp = strdup(av[1]);
	strcat(d->cpp, "/cpp");
	d->java = strdup(av[1]);
	strcat(d->java, "/java");
	d->docker = strdup(av[1]);
	strcat(d->docker, "/docker");
	d->foldername = strdup(av[1]);
	d->cmds = malloc(sizeof(char *) * 9);
	d->cmds[0] = strdup("mkdir");
	d->cmds[1] = strdup("-p");
	d->cmds[2] = strdup(d->foldername);
	d->cmds[3] = strdup(d->py);
	d->cmds[4] = strdup(d->c);
	d->cmds[5] = strdup(d->cpp);
	d->cmds[6] = strdup(d->java);
	d->cmds[7] = strdup(d->docker);
	d->cmds[8] = NULL;
}

void	ft_free_data(char **av, t_data *d)
{
	unsigned int	i;

	i = 0;
	free(d->c);
	free(d->py);
	free(d->cpp);
	free(d->java);
	free(d->foldername);
	while (i < 9)
		free(d->cmds[i++]);
	free(d->cmds);
}

int	main(int ac, char **av)
{
	t_data	d;

	if (ac != 2)
		return (1);
	ft_set_values(av, &d);
	d.pid = fork();
	if (d.pid == 0)
		execvp(d.cmds[0], d.cmds);
	else if (d.pid > 0)
	{
		wait(NULL);
		printf("Done\n");
		ft_free_data(av, &d);
	}
	return (0);
}
