#ifndef USUARIO_H
#define USUARIO_H

#include <string>
#include <vector>
#include "Perfil.h" // Associação com Perfil (1 possui 1)
#include "Post.h"    // Associação com Post (0..* publica)
#include "Grupo.h"   // Associação com Grupo (0..* membro de)
#include "Mensagem.h"// Associação com Mensagem (recebe/envia 0..*)

class Usuario {
private:
    std::string id;
    std::string nomeUsuario;
    std::string email;
    std::string senha;
    
    // Relacionamento de Composição (1 possui 1)
    // A vida do Perfil depende do Usuário. Perfil é criado e destruído com o Usuário.
    Perfil perfil; 
    
    // Relacionamento de Associação Recíproca (segue 0..* / 1)
    std::vector<Usuario*> seguidos; // Usuários que este Usuário segue
    
    // Relacionamento de Agregação (publica 0..*) - O usuário publica Posts
    std::vector<Post*> postsPublicados; 
    
    // Relacionamento de Agregação (curte 0..*) - O usuário curte Posts
    std::vector<Post*> postsCurtidos; 
    
    // Relacionamento de Agregação (membro de 0..*) - O usuário faz parte de Grupos
    std::vector<Grupo*> grupos; 
    
    // Relacionamento de Associação (recebe 0..*)
    std::vector<Mensagem*> mensagensRecebidas; 

public:
    // Construtor
    Usuario(const std::string& id, const std::string& nomeUsuario, const std::string& email, const std::string& senha, const Perfil& perfilInicial);

    // Métodos
    void criarPerfil(); // Já faz parte do construtor na prática
    bool logar() const;
    
    // Representa a Associação "segue"
    void seguirUsuario(Usuario* destinatario); 
    
    // Representa a Associação "envia" (retorna uma nova Mensagem, que será recebida pelo outro)
    Mensagem* enviarMensagem(Usuario* destinatario, const std::string& conteudo);
    
    // Métodos de apoio para relações
    void recebeMensagem(Mensagem* mensagem);
    void publicarPost(Post* post);
    void curtirPost(Post* post);

    // Getters
    std::string getNomeUsuario() const { return nomeUsuario; }
    Perfil& getPerfil() { return perfil; }

    // Método para exibir informações
    void visualizar() const;
};

#endif // USUARIO_H