/*
in() — Prepend: n->next = head; head = n;
display() — Walk & print: t = head; ----> while (t) print, t = t->next;
search() — Walk & stop: while (t) if match ---> print + return;
del() — Track p, bridge, free: if (!p) head = t->next; else p->next = t->next; free(t);
insert() — Splice after t: n->next = t->next; t->next = n;
*/


#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct part{ char name[32], model[32], desc[32];
  int no;
  struct part *next;
};

struct part *head = NULL;

void in(){
  struct part *n = malloc(sizeof(struct part));

  printf("Name :"); scanf(" %31s", n->name);
  printf("Model :"); scanf(" %31s", n->model);
  printf("Desc :"); scanf(" %31s", n->desc);
  printf("No. :"); scanf("%d", &n->no);

  n->next = head;  head = n;
}

void display(){
  struct part *t = head;
  if(!t){printf("N/A.\n"); return;}
  while(t!=NULL){
    printf("\n%s | %s | %s | %d\n\n", t->name, t->model, t->desc, t->no);
    t = t-> next;
  }
}

void search(){ int c;
  printf("No: "); scanf("%d", &c);
  struct part *t = head;
  while(t != NULL){
    if(t->no == c){
      printf("\n%s | %s | %s | %d\n\n", t->name, t->model, t->desc, t->no);
      t = t->next;
    }
  }
  printf("N/A.\n");
}

void del(){int x;
  printf("No.: "); scanf("%d", &x);
  struct part *t = head, *p = NULL;
  while(!t && t-> no != x){
    p = t; t = t->next;}
  if(!t){printf("N/A.\n"); return;}
  if(!p){head = t->next;}
  else{p->next = t->next;}
  free(t); printf("Done.\n");
}

void insert(){ int tar;
  printf("Insert after No.:"); scanf("%d", &tar);
  struct part *t = head;
  while(!t && t->no != tar){
    t = t->next;}
  if(!t){printf("N/A.\n"); return;}
  struct part *n = malloc(sizeof(struct part));
  if(!n){return;}

  printf("Name :"); scanf(" %31s", n->name);
  printf("Model :"); scanf(" %31s", n->model);
  printf("Desc :"); scanf(" %31s", n->desc);
  printf("No. :"); scanf("%d", &n->no);

  n->next = t->next;
  t->next = n; //insert
}

int main(){ int c;
  do{
    printf("1.DataIn  2.DataOut  3.Search 4.Del  5. insert 6.Exit\n>>>");
    scanf("%d", &c);
    switch(c){
      case 1: in(); break;
      case 2: display(); break;
      case 3: search(); break;
      case 4: del(); break;
      case 5: insert(); break;
    }
  }while(c != 6);
}
