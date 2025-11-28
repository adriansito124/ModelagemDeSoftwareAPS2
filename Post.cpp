#include "Post.h"
#include <iostream>

Post::Post(const std::string& id, const std::string& conteudo, const std::string& dataPublicacao)
    : id(id), conteudo(conteudo), dataPublicacao(dataPublicacao) {}

void Post::curtir() {
    std::cout << "-> Post " << id << " curtido." << std::endl;
}

void Post::comentar(const Comentario& comentario) {
    // Adiciona uma cópia do objeto Comentario ao vetor (Composição/Agregação)
    comentarios.push_back(comentario); 
    std::cout << "-> Comentário " << comentario.getId() << " adicionado ao Post " << id << "." << std::endl;
}

void Post::visualizar() const {
    std::cout << "\n[POST ID: " << id << " | Conteúdo: \"" << conteudo << "\" | Data: " << dataPublicacao << "]" << std::cout;
    std::cout << "  Comentários (" << comentarios.size() << "):" << std::endl;
    for (const auto& c : comentarios) {
        c.visualizar();
    }
}