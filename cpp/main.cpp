#include "header.hpp"

void	GenProj::ft_set_values(char **av, t_data *d)
{
	d->c = strdup(av[1]);
	strcat(d->c, "/c");
	d->py = strdup(av[1]);
	strcat(d->py, "/py");
	d->cpp = strdup(av[1]);
	strcat(d->cpp, "/cpp");
	d->java = strdup(av[1]);
	strcat(d->java, "/java");
	d->foldername = strdup(av[1]);
	d->cmds = malloc(sizeof(char *) * 8);
	d->cmds[0] = strdup("mkdir");
	d->cmds[1] = strdup("-p");
	d->cmds[2] = strdup(d->foldername);
	d->cmds[3] = strdup(d->py);
	d->cmds[4] = strdup(d->c);
	d->cmds[5] = strdup(d->cpp);
	d->cmds[6] = strdup(d->java);
	d->cmds[7] = NULL;
}

void	GenProj::ft_free_data(char **av, t_data *d)
{
	unsigned int	i;

	i = 0;
	free(d->c);
	free(d->py);
	free(d->cpp);
	free(d->java);
	free(d->foldername);
	while (i < 8)
		free(d->cmds[i++]);
	free(d->cmds);
}

int	main(int ac, char **av)
{
	t_data	d;

	if (ac != 2)
		return (1);
	GenProj gp;
	gp.ft_set_values(av, &d);
	d.pid = fork();
	if (d.pid == 0)
		execvp(d.cmds[0], d.cmds);
	else if (d.pid > 0)
	{
		wait(NULL);
		std::cout << "Done\n";
		gp.ft_free_data(av, &d);
	}
	return (0);
}
