#include <stdio.h>
#include "dll.h"

int get_option()
{
	int opt;
	printf("1. access 2. display  ");
	scanf("%d", &opt);
	return opt;
}
int main()
{
	dll_t mydll;
	int key;
	init_dll(&mydll);
	int opt = get_option();
	while(opt)
	{
		switch(opt)
		{
			case 1 : printf("enter a key : "); scanf("%d", &key);
					 access(&mydll, key); break; 
			case 2 : disp_forward(&mydll); break;
			
		}
		opt = get_option();
		
	}

    
	deinit_dll(&mydll);
    return 0;
}