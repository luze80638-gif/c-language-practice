#include<stdio.h>
#include<stdlib.h>
struct node
{
	int date;
	struct node* next;
};
int main()
{
	struct node* a, * b, * c, * p;
	a = (struct node*)malloc(sizeof(struct node));
	b = (struct node*)malloc(sizeof(struct node));
	c = (struct node*)malloc(sizeof(struct node));

	a->date = 10; 
	a->next = b;
	b->date = 20;
	b->next = c;
	c->date = 30;
	c->next = NULL;

	p = a;
	
	printf("\n");
	free(a);
	free(b);
	free(c);
	return 0;
}
void list_print(struct node* head)
{
	while (head != NULL)
	{
		printf("%d ", head->date);
		struct node* temp = head->next;
		free(head);
		p = temp;
	}
}