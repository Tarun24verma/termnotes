# include <stdio.h>
# include <string.h>

int main(int argc, char *argv[]) {
	if (argc==3 && strcmp(argv[1],"add")==0){
		FILE *f = fopen("notes.txt", "a");
		if (f==NULL){
			printf("An ERROR Ocurred");
			return 1;
		}
		fprintf(f, "%s\n", argv[2]);
		fclose(f);
		printf("Saved\n");
		return 0;
	}
	if (argc == 2 && strcmp(argv[1], "list") == 0) {
		FILE *f = fopen("notes.txt", "r");
		if (f == NULL){
			fprintf(stderr, "File Not Found\n");
			return 1;
		}
		char line[256];
		while (fgets(line, sizeof(line), f) !=NULL){
			printf("%s", line);
		}
		fclose(f);
		return 0;
	}
	printf("Usage: ./notes add \"text\"\n ./notes list\n");
	return 1;
}
