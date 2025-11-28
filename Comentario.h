#ifndef COMENTARIO_H
#define COMENTARIO_H

#include <string>
#include <iostream>

class Comentario {
private:
    std::string id;
    std::string texto;
    std::string dataComentario; // Usando string para simplificar o tipo Date

public:
    // Construtor
    Comentario(const std::string& id, const std::string& texto, const std::string& dataComentario);

    // Métodos
    void editarComentario();

    // Getters
    std::string getId() const { return id; }
    std::string getTexto() const { return texto; }

    // Método para exibir informações
    void visualizar() const;
};

#endif // COMENTARIO_H