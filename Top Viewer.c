#include <stdio.h>
#include <string.h>

struct data
{
	char title[1001];
	char name[1001];
	long int view;
}video[100];

int main()
{
	FILE *file = fopen("testdata.in", "r");
	
	if(file == NULL)
	{
		printf("failed to open the file\n");
		return 1;
	}
	
	int i=0,T=0;
	while(!feof(file))
	{
		fscanf(file, "%[^#]#%[^#]#%ld\n", video[i].title, video[i].name, &video[i].view);
		T++;
		i++;
	}
	
	int j;
	for(i=0;i<T;i++)
	{
		for(j=0;j<T-1-i;j++)
		{
			if(video[j].view<video[j+1].view || (video[j].view==video[j+1].view && strcmp(video[j].title,video[j+1].title)>0) )
			{
				struct data temp = video[j];
				video[j] = video[j+1];
				video[j+1] = temp;
			}
		}
	}
	
	for(i=0;i<T;i++)
	{
		printf("%s by %s - %ld\n", video[i].title, video[i].name, video[i].view);
	}
	
	return 0;
}
