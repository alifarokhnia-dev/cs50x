#include <stdio.h>

void print_row(int bricks);
void print_space(int n);
int get_base(void);

int main(void)
{
	int base;
	base = get_base();

	// print the pyramid
	for (int i = 1; i <= base; i++)
	{
		print_row(i);
		printf("\n");
	}

	base = get_base();

	// print the pyramid
	for (int i = 1; i <= base; i++)
	{
		// print empty side of row
		print_space((base - i) * 2);

		// print the blocks
		print_row(i);
		printf("\n");
	}


	base = get_base();

	// print pyramid
	for (int i = 1; i <= base; i++)
	{
		// print empty side of row
		print_space(base - i);

		// print blocks
		print_row(i);
		printf("\n");
	}
}

// print row
void print_row(int bricks)
{
        for (int i = 0; i < bricks; i++)
        {
             printf("# ");
        }
}

// print space character
void print_space(int n)
{
       	for (int j = n; j > 0; j--)
	{
		printf(" ");
	}
}

// get base of the pyramid
int get_base(void)
{
	int base;
        printf("enter the base of pyramid: ");
        scanf("%i", &base);
	return base;
}
