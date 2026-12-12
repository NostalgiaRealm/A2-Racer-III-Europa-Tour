
/* ==== __break @ 00474a9d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00474a9d-00474a9d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


