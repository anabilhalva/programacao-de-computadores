/*ler duas notas calc e escrever a media semestral e uma mensagem de aprovacao, reprovacao
 * ou exame*/
 #include <stdio.h>
 int main(){
	 float n1,n2,media;
	 
	 printf("Digite as notas 1 e 2 respectivamente:\n");
	 scanf("%f %f",&n1,&n2);
	 
	 media=(n1+n2)/2;
	 
	 if(media>=7){
		 printf("O aluno foi aprovado!\n");
	 } else if(media<7 && media>=5){
		 printf("O aluno esta em exame\n");
	 } else{
		 printf("O aluno esta reprovado\n");
	 }
	 return 0;
 }
