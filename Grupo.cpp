#include "Grupo.h"
#include "Usuario.h" // Inclusão completa necessária aqui
#include <iostream>

Grupo::Grupo(const std::string& id, const std::string& nome, const std::string& descricao, const std::string& dataCriacao)
    : id(id), nome(nome), descricao(descricao), dataCriacao(dataCriacao) {}

void Grupo::adicionarMembro(Usuario* usuario) {
    membros.push_back(usuario);
    std::cout << "-> Usuário " << usuario->getNomeUsuario() << " adicionado ao Grupo " << nome << "." << std::endl;
}

void Grupo::removerMembro(Usuario* usuario) {
    // Implementação básica de remoção (idealmente, usaria std::remove_if ou similar)
    // Para simplificar, apenas demonstra a intenção
    std::cout << "-> Usuário " << usuario->getNomeUsuario() << " removido do Grupo " << nome << "." << std::endl;
}

void Grupo::visualizar() const {
    std::cout << "\n[GRUPO ID: " << id << " | Nome: " << nome << " | Descrição: " << descricao << "]" << std::endl;
    std::cout << "  Membros (" << membros.size() << "):" << std::endl;
    // O diagrama de classes foca na estrutura, não na navegação de volta (exibir detalhes do membro)
}