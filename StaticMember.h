/**
 * @brief Exemplo, com objetivo didatico, do uso de membros static
 * em linguagem C++. Conceitos necessarios ao entendimento:
 *
 * @note O membro static PERTENCE a classe e NAO ao objeto.
 * @note O membro static  pode ser acessado  sem a  necessidade de
 *       instanciar um objeto da classe.
 * @note O membro static e compartilhado por todas as instancias.
 * @note O membro static e inicializado/destruido apenas uma vez.
 * @note O membro static pode ser acessado com o nome da classe.
 * @note Sua declaracao e feita dentro da classe(header), mas a de
 *       finicao deve ser feita fora da classe (implementacao cpp).
 *
 * @author Thiago Barbosa Ribeiro
 */

#ifndef STATIC_MEMBER_H
#define STATIC_MEMBER_H

class cStaticMember
  {
  public:
    cStaticMember();
    ~cStaticMember();

    void Metodo01();
    void SetVariavel(int iValor);

    static void Metodo02();
    static int m_iVariavel;
  };

#endif