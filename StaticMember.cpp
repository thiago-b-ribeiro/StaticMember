#include "StaticMember.h"
#include <iostream>

int cStaticMember::m_iVariavel = 10;

cStaticMember::cStaticMember()
  {
  std::cout << "Dentro do Construtor: " << m_iVariavel << std::endl;
  }

cStaticMember::~cStaticMember()
  {

  }

void cStaticMember::Metodo01()
  {
  std::cout << "Dentro do Methodo01.: " << m_iVariavel << std::endl;
  }

void cStaticMember::Metodo02()
  {
  std::cout << "Acesso direto via classe." << std::endl;
  }

void cStaticMember::SetVariavel(int iValor)
  {
  m_iVariavel = iValor;
  }