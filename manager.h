typedef struct contact *contacto;

void Inserir();
void Remover(char name[]);
contacto Pesquisar(char name[]);
void Listar(); // Lista todos
void Liberar(); // Libera todos