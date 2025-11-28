#include "Perfil.h"
#include <iostream>

Perfil::Perfil(const std::string& biografia, const std::string& fotoPerfil, const std::string& dataCriacao)
    : biografia(biografia), fotoPerfil(fotoPerfil), dataCriacao(dataCriacao) {}

void Perfil::editarPerfil() {
    std::cout << "-> Perfil editado." << std::endl;
}

void Perfil::adicionarPost(Post* post) {
    posts.push_back(post);
    std::cout << "-> Post " << post->getId() << " adicionado ao Perfil." << std::endl;
}

void Perfil::visualizarPosts() const {
    std::cout << "\n** Visualizando Posts do Perfil **" << std::endl;
    for (const auto& p : posts) {
        p->visualizar(); // Chama o visualizar do Post
    }
}