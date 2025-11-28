#ifndef MENSAGEM_H
#define MENSAGEM_H

#include <string>

class Mensagem {
private:
    std::string id;
    std::string conteudo;
    std::string dataEnvio; // Usando string para simplificar o tipo Date
    bool lida;

public:
    // Construtor
    Mensagem(const std::string& id, const std::string& conteudo, const std::string& dataEnvio);

    // Métodos
    void marcarComoLida();

    // Getters
    std::string getId() const { return id; }
    bool isLida() const { return lida; }

    // Método para exibir informações
    void visualizar() const;
};

#endif // MENSAGEM_H