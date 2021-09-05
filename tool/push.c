#include <stdlib.h>
#include <time.h>
#include <stdio.h>
int main() {
    time_t Ttime;
    time(&Ttime);
    char commit[50];
    sprintf(commit, "%s%s%s", "git commit -m \"", ctime(&Ttime), "\"");
    system("git add --all");
    system(commit);
    system("git push");
    return 0;
}