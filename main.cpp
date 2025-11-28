#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>

// Inclusão de todos os headers
#include "Usuario.h"
#include "Perfil.h"
#include "Post.h"
#include "Comentario.h"
#include "Grupo.h"
#include "Mensagem.h"

int main() {
    std::srand(std::time(0)); // Inicializa o gerador de números aleatórios para IDs simples

    std::cout << "--- Demonstração de Classes e Relacionamentos ---" << std::endl;

    // 1. Criação de Objetos e Relacionamento de Composição/Agregação
    
    // Perfil (parte da composição do Usuário)
    Perfil p1("Estudante de C++ e UML.", "foto1.jpg", "2025-01-10");
    Perfil p2("Entusiasta de redes sociais.", "foto2.jpg", "2025-01-15");

    // Usuários (Composição com Perfil)
    Usuario* u1 = new Usuario("U001", "Alice", "alice@email.com", "senha123", p1); 
    Usuario* u2 = new Usuario("U002", "Bob", "bob@email.com", "senha456", p2);
    
    u1->logar();
    u2->logar();
    
    // 2. Relacionamento de Associação Simples (segue)
    u1->seguirUsuario(u2); 
    
    // 3. Relacionamento de Agregação (membro de - Grupo)
    Grupo* g1 = new Grupo("G001", "Devs C++", "Comunidade para C++", "2025-02-01");
    g1->adicionarMembro(u1); 
    g1->adicionarMembro(u2);
    
    // 4. Criação de Posts e Comentários (Associação e Composição/Agregação)
    
    // Posts (serão associados aos Usuários e ao Perfil)
    Post* post1 = new Post("P001", "Aprendendo a usar ponteiros.", "2025-11-28 10:00");
    Post* post2 = new Post("P002", "Estrutura do meu primeiro diagrama.", "2025-11-28 11:30");
    
    // Comentário (Composição/Agregação com Post)
    Comentario c1("C001", "Ótima explicação!", "2025-11-28 10:10");
    Comentario c2("C002", "Dúvida resolvida, obrigado!", "2025-11-28 11:45");
    
    post1->comentar(c1);
    post2->comentar(c2);
    
    // 5. Relacionamento de Agregação (publica)
    u1->publicarPost(post1); 
    u2->publicarPost(post2);
    
    // Relacionamento de Associação (curte)
    u2->curtirPost(post1); 
    
    // 6. Relacionamento de Associação (envia/recebe)
    Mensagem* m1 = u1->enviarMensagem(u2, "Oi Bob, vi seu post!");
    m1->marcarComoLida();

    // Demonstração dos dados criados
    std::cout << "\n--- Status dos Usuários e Conteúdo ---" << std::endl;
    u1->visualizar();
    u2->visualizar();
    
    u1->getPerfil().visualizarPosts();
    
    g1->visualizar();
    
    // Limpeza de memória (necessário devido ao uso de ponteiros brutos)
    delete u1;
    delete u2;
    delete g1;
    delete post1;
    delete post2;
    delete m1; // Apenas a mensagem criada explicitamente no main, as outras estão no vector.

    return 0;
}