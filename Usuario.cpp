#include "Usuario.h"
#include <iostream>
#include <algorithm>

// Implementação do construtor, que inicializa o Perfil (Composição)
Usuario::Usuario(const std::string& id, const std::string& nomeUsuario, const std::string& email, const std::string& senha, const Perfil& perfilInicial)
    : id(id), nomeUsuario(nomeUsuario), email(email), senha(senha), perfil(perfilInicial) {}

void Usuario::criarPerfil() {
    // Na prática, o perfil é criado na inicialização do Usuário (Composição)
    std::cout << "-> Perfil para " << nomeUsuario << " criado automaticamente na construção do objeto Usuário." << std::endl;
}

bool Usuario::logar() const {
    std::cout << "-> Usuário " << nomeUsuario << " logado com sucesso." << std::endl;
    return true;
}

// Representa o relacionamento "segue"
void Usuario::seguirUsuario(Usuario* destinatario) {
    seguidos.push_back(destinatario);
    std::cout << "-> Usuário " << nomeUsuario << " seguiu " << destinatario->getNomeUsuario() << "." << std::endl;
}

// Representa o relacionamento "envia" e o relacionamento "recebe" indiretamente
Mensagem* Usuario::enviarMensagem(Usuario* destinatario, const std::string& conteudo) {
    // Cria uma nova Mensagem (agregação/associação)
    Mensagem* novaMensagem = new Mensagem("Msg-" + std::to_string(std::rand()), conteudo, "2025-11-28");
    destinatario->recebeMensagem(novaMensagem); // Notifica o destinatário
    std::cout << "-> Mensagem " << novaMensagem->getId() << " enviada de " << nomeUsuario << " para " << destinatario->getNomeUsuario() << "." << std::endl;
    return novaMensagem; // Retorna o ponteiro para gerenciar (idealmente, usaria smart pointers)
}

void Usuario::recebeMensagem(Mensagem* mensagem) {
    mensagensRecebidas.push_back(mensagem);
}

void Usuario::publicarPost(Post* post) {
    postsPublicados.push_back(post);
    perfil.adicionarPost(post); // Adiciona o post também à lista do Perfil (associação Post 0..*)
    std::cout << "-> Usuário " << nomeUsuario << " publicou o Post " << post->getId() << "." << std::endl;
}

void Usuario::curtirPost(Post* post) {
    postsCurtidos.push_back(post);
    post->curtir(); // Chama o método do Post
    std::cout << "-> Usuário " << nomeUsuario << " curtiu o Post " << post->getId() << "." << std::endl;
}

void Usuario::visualizar() const {
    std::cout << "\n[USUÁRIO ID: " << id << " | Nome: " << nomeUsuario << " | Email: " << email << "]" << std::endl;
    std::cout << "  Seguindo: " << seguidos.size() << " usuários." << std::endl;
    std::cout << "  Posts Publicados: " << postsPublicados.size() << "." << std::endl;
    std::cout << "  Mensagens Recebidas: " << mensagensRecebidas.size() << "." << std::endl;
}