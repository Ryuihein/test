#include <stdio.h>
#include <stdlib.h>

struct tree{int key; struct tree *l; struct tree *r;};

struct tree *insert(int x){
  struct tree *n = malloc(sizeof(struct tree));
  if(!n){return NULL;}
  n->key = x;
  n->l = n->r = NULL;
  return n;
}

void inorder(struct tree *t){
  if(!t){return;}
  inorder(t->l); printf("%d  ", t->key);
  inorder(t->r);
}

struct tree *add(struct tree *root, int x){
  if(!root){return insert(x);}
  if(x < root->key){root -> l = add(root->l, x);}
  else if(x > root -> key){ root -> r = add(root->r, x);}
  return root;
}

int main(){ struct tree *root = NULL; int x,n;
  printf("No. of keys: "); scanf("%d", &n);

  for(int i =0 ; i<n; i++){
    printf("key:"); scanf("%d", &x);
  root = add(root,x);}

  printf("Inorder: "); inorder(root); printf("\n");
return 0;}
