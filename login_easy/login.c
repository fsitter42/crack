#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include <unistd.h>

const char *your_password = "incorrect";

int main(void)
{
	char *password = calloc(sizeof(char), 18);
	
	printf("Enter your password:\n");
	scanf("%s", password);
	if (strcmp(password, your_password) == 0)
		printf("Logging in now.\n");
	else
		printf("Your password is incorrect.\n");
	free (password);
	password = NULL;
}
