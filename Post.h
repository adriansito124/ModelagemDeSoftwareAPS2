#ifndef POST_H
#define POST_H

#include <string>
#include <vector>
#include "Comentario.h" // Dependência/Associação com Comentario

class Post {
private:
    std::string id;
    std::string conteudo;
    std::string dataPublicacao; // Usando string para simplificar o tipo Date
    
    // Relacionamento de Composição/Agregação (0..* contém Comentario)
    // O Post gerencia a vida dos Comentários diretamente (pode ser visto como composição)
    std::vector<Comentario> comentarios; 

public:
    // Construtor
    Post(const std::string& id, const std::string& conteudo, const std::string& dataPublicacao);

    // Métodos
    void curtir();
    
    // Método que recebe um objeto Comentario por valor ou const referência
    void comentar(const Comentario& comentario); 
    
    // Getters
    std::string getId() const { return id; }
    std::string getConteudo() const { return conteudo; }
    
    // Método para exibir informações
    void visualizar() const;
};

#endif // POST_H