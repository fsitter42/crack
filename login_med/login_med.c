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
	{
		char *login_message = "Loading . . .";
		int i = 0;
		while (login_message[i])
		{
			write(1, &login_message[i], 1);
			usleep(60000);
			i++;
		}
		printf("\n");
	}
	else
		printf("Your password is incorrect.\n");
	free (password);
	password = NULL;
}
