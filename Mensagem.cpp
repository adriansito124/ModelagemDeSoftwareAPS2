#include "Mensagem.h"
#include <iostream>

Mensagem::Mensagem(const std::string& id, const std::string& conteudo, const std::string& dataEnvio)
    : id(id), conteudo(conteudo), dataEnvio(dataEnvio), lida(false) {}

void Mensagem::marcarComoLida() {
    lida = true;
    std::cout << "-> Mensagem " << id << " marcada como lida." << std::endl;
}

void Mensagem::visualizar() const {
    std::cout << "    [Mensagem ID: " << id << " | Conteúdo: \"" << conteudo << "\" | Lida: " << (lida ? "Sim" : "Não") << "]" << std::endl;
}