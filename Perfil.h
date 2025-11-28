#ifndef PERFIL_H
#define PERFIL_H

#include <string>
#include <vector>
#include <iostream>
#include "Post.h" // Dependência/Associação com Post

class Perfil {
private:
    std::string biografia;
    std::string fotoPerfil;
    std::string dataCriacao; // Usando string para simplificar o tipo Date
    
    // Relacionamento de Agregação (publica, 0..*)
    // O Perfil é associado a Posts. O Perfil não "cria" ou destrói os Posts.
    std::vector<Post*> posts; 

public:
    // Construtor
    Perfil(const std::string& biografia, const std::string& fotoPerfil, const std::string& dataCriacao);

    // Métodos
    void editarPerfil();
    
    // Recebe um ponteiro para Post
    void adicionarPost(Post* post); 
    void visualizarPosts() const;
};

#endif // PERFIL_H