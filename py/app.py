import sys
import subprocess as sp

def main():
	av = sys.argv
	ac = len(av)
	if ac != 2: exit()
	foldername = av[1]
	sp.run(f"mkdir -p {foldername} {foldername}/py {foldername}/c {foldername}/cpp\
	{foldername}/java && cp -r ~/GitRepos/GenProject/DockerfileTemplate ./{foldername}/Dockerfile", shell=True)
if __name__ == '__main__': main()
