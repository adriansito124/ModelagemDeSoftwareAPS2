#include "Comentario.h"

Comentario::Comentario(const std::string& id, const std::string& texto, const std::string& dataComentario)
    : id(id), texto(texto), dataComentario(dataComentario) {}

void Comentario::editarComentario() {
    std::cout << "-> Comentário " << id << " editado." << std::endl;
}

void Comentario::visualizar() const {
    std::cout << "    [Comentário ID: " << id << " | Texto: \"" << texto << "\" | Data: " << dataComentario << "]" << std::endl;
}