#ifndef GRUPO_H
#define GRUPO_H

#include <string>
#include <vector>

// Forward Declaration para resolver dependência circular com Usuario
class Usuario; 

class Grupo {
private:
    std::string id;
    std::string nome;
    std::string descricao;
    std::string dataCriacao; // Usando string para simplificar o tipo Date
    
    // Relacionamento de Agregação (membro 0..*)
    // O Grupo contém referências a Usuários que existem fora do escopo do Grupo.
    std::vector<Usuario*> membros; 

public:
    // Construtor
    Grupo(const std::string& id, const std::string& nome, const std::string& descricao, const std::string& dataCriacao);

    // Métodos (recebem um ponteiro para Usuario para representar a associação)
    void adicionarMembro(Usuario* usuario);
    void removerMembro(Usuario* usuario);
    
    // Método para exibir informações
    void visualizar() const;
};

#endif // GRUPO_H