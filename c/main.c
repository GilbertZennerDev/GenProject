#include "header.h"

//sp.run(f"mkdir -p {foldername} {foldername}/py {foldername}/c {foldername}/cpp\
//	{foldername}/java && cp -r ~/GitRepos/GenProject/DockerfileTemplate ./{foldername}/Dockerfile", shell=True)

void	ft_set_values_mkdir(char **av, t_data *d)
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
	d->cmds = malloc(sizeof(char *) * 12);
	d->cmds[0] = strdup("mkdir");
	d->cmds[1] = strdup("-p");
	d->cmds[2] = strdup(d->foldername);
	d->cmds[3] = strdup(d->py);
	d->cmds[4] = strdup(d->c);
	d->cmds[5] = strdup(d->cpp);
	d->cmds[6] = strdup(d->java);
	d->cmds[7] = NULL;
}

void	ft_set_values_cp_template(t_data *d)
{
	char	*t1;

	//d->cmds = malloc(sizeof(char *) * 5);
	d->cmds[7] = strdup("cp");
	d->cmds[8] = strdup("-r");
	d->cmds[9] = strdup("~/GitRepos/GenProject/DockerfileTemplate");
	//d->cmds[3] = d->cmds[2];
	//t1 = strdup("/");
	//strcat(d->cmds[3], t1);
	printf("debug :%s\n", d->cmds[9]);
	d->cmds[10] = NULL;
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
	//ft_set_values_cp_template(&d);
	ft_runfork(d);
	//ft_free_data(av, &d);
	return (0);
}
