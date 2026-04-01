#include <stdio.h>
#include <stdlib.h>



typedef struct node {

	int value;

	struct node *next;

} Node;



Node* createNode(int value){

	Node* newNode = (Node*)malloc(sizeof(Node));

	if(newNode == NULL){

		exit(1);

	}

	newNode->value = value;
	newNode->next = NULL;
	return newNode;
}



int main() {

	Node* head = NULL;

	head = createNode(10);

	head->next = createNode(20);

	head->next->next = createNode(30);

	int num = 111;

	int *ptr = &head->value;

	Node* temp = head;
	printf("Lista: ");
	while(temp != NULL){
		printf("%d -> ", temp->value);
		temp = temp->next;
	}

	printf("NULL\n");

	printf("Endereço: %p | Valor no Nó 1: %d\n", (void*)ptr, head->value);

	free(head->next->next);
	free(head->next); 
	free(head);

	return 0;

}
