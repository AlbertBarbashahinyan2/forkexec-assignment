#include <unistd.h>
#include <stdio.h>
#include <sys/wait.h>

int main(){
        pid_t pid;

        pid = fork();

        if(pid == 0){
                int ret;
                ret = execl("/usr/bin/grep", "grep", "Slim Shady","/home/albertb/assignments/assignment2/test.txt", 
				NULL);

        }else{
                wait(NULL);
                printf("Parent process done\n");

        }

        return 0;
}
