#include <stdio.h>
#include <string.h>

int main(){

char v[20], i[20], p[20];

scanf("%s",&v);
scanf("%s",&i);
scanf("%s",&p);

if(!strcmp(v,"vertebrado") && !strcmp(i,"ave")&& !strcmp(p,"carnivoro")){
    printf("aguia\n");
}
if(!strcmp(v, "vertebrado")&& !strcmp(i,"ave")&& !strcmp(p,"onivoro")){
    printf("pomba\n");
}
if(!strcmp(v, "vertebrado")&& !strcmp(i,"mamifero")&& !strcmp(p, "onivoro")){
    printf("homem\n");
}
if(!strcmp(v, "vertebrado")&& !strcmp(i, "mamifero")&& !strcmp(p, "herbivoro")){
    printf("vaca\n");
}
if(!strcmp(v, "invertebrado")&& !strcmp(i, "inseto")&& !strcmp(p, "hematofago")){
    printf("pulga\n");
}
if(!strcmp(v, "invertebrado")&& !strcmp(i, "inseto")&& !strcmp(p, "herbivoro")){
    printf("sanguessuga\n");
}
if(!strcmp(v, "invertebrado")&& !strcmp(i, "anelideo")&& !strcmp(p, "onivoro")){
    printf("minhoca\n");
}
}