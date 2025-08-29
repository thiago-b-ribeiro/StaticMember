#include "StaticMember.h"

int main(int argc, char* argv[])
  {
  cStaticMember* poObjeto01 = new cStaticMember();
  poObjeto01->Metodo01();
  poObjeto01->SetVariavel(30);

  cStaticMember* poObjeto02 = new cStaticMember();
  poObjeto02->Metodo01();

  cStaticMember::Metodo02();

  delete poObjeto01;
  delete poObjeto02;

  return(0);
  }