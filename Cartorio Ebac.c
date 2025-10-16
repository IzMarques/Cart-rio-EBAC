#include <stdio.h> //biblioteca de comunicação com o usuário
#include <stdlib.h> //biblioteca de alocação de espaço de memória
#include <locale.h> //biblioteca de alocações de texto por região
#include <string.h> //biblioteca responsavel pelas strings

int registro() //Responsavel por cadastrar os usuarios do sistema
{
	//Inicio da criacao de variaveis/string
	char arquivo[40];
	char cpf[40];
	char nome[40];
	char sobrenome[40];
	char cargo[40];
	//Final da criacao de variaveis
	
	printf("Digite o CPF a ser cadastrado: "); //coletando informacao do usuario
	scanf("%s", cpf); //%s se refere as strings
	
	strcpy(arquivo, cpf); //responsavel por copiar os valores das strings
	
	FILE *file;//cria o arquivo
	file = fopen(arquivo, "w"); //cria/abre o arquivo "w" = write
	fprintf(file,cpf); // salvo o valor da variavel
	fclose(file); // fecha o arquivo
	
	file = fopen(arquivo, "a");
	fprintf(file,", ");
	fclose(file);
	
	printf("Digite o nome a ser cadastrado: ");
	scanf("%s",nome);

	file = fopen(arquivo, "a");
	fprintf(file,nome);
	fclose(file);
	
	file = fopen(arquivo, "a");
	fprintf(file,", ");
	fclose(file);
	
	printf("Digite o sobrenome a ser cadastrado: ");
	scanf("%s",sobrenome);
	
	file = fopen(arquivo, "a");
	fprintf(file,sobrenome);
	fclose(file);
	
	file = fopen(arquivo, "a");
	fprintf(file,", ");
	fclose(file);

	
	printf("Digite o cargo a ser cadastrado: ");
	scanf("%s",cargo);
	
	file = fopen(arquivo, "a");
	fprintf(file,cargo);
	fclose(file);
	
	system("pause");
	
}

int consulta()
{
	setlocale(LC_ALL,	"Portuguese");	//definindo linguagem
	
	char cpf[40];
	char conteudo[200];
	
	printf("Digite o CPF a ser consultado: ");
	scanf("%s",cpf);
	
	FILE *file;
	file = fopen(cpf,"r");
	
	if(file == NULL)
	{
		printf("Arquivo nao localizado!. \n");
	}
	
	while(fgets(conteudo, 200, file) != NULL)
	{
		printf("\nEssas sao as informacoes do usuario: ");
		printf("%s", conteudo);
		printf("\n\n\n");
		
		system("pause");
	}
	
		

}

int deletar()
{
	char cpf [40];
	
	printf("Digite o CPF do usuario a ser deletado:");
	scanf("%s",cpf);
	
	remove(cpf);
	
	FILE *file;
	file = fopen(cpf,"r");
	
	if(file == NULL)
	{
		printf("O usuario selecionado nao se encontra no sistema!.\n\n");	
		system("pause");	
	}
	
}

int main()
    {
	int opcao=0; //definindo variaveis
	int laco=1;

	for (laco=1;laco=1;)
    {

	
	
		system("cls");
		
		setlocale(LC_ALL,	"Portuguese");	//definindo linguagem
		
		printf("###   Cartorio da EBAC   ###\n\n");	//inicio do menu
		printf("Escolha a opcao desejada no menu\n\n");
		printf(" \t1 - Registrar Nomes\n");
		printf(" \t2 - Cunsultar Nomes\n");
		printf(" \t3 - Deletar Nomes\n\n");
		printf(" \t4 - Sair do Sistema\n\n");
		printf("Opcao: "); //Fim do menu
		
		scanf("%d" , &opcao); //armazenando a escolha do usuario
		
		system("cls");// responsavel por limpar a tela
		
		switch(opcao) //inicio da selecao
		{
			case 1:
			registro(); //chamada de funcoes
			system("pause");
			break;
			
			case 2:
			consulta();
			system("pause");
			break;

			case 3:
			deletar();
			system("pause");
			break;
			
			case 4:
			printf("Obrigado por utilizar o sistema ;)\n");
			return 0;
			break;
			
			default:
			printf("Essa Opcao Nao Esta Disponivel\n");
			system("pause");
			break;
		}	//fim da selecao
		
	}
	
}
			
