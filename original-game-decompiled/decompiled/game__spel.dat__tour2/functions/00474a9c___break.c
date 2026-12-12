
/* ==== __break @ 00474a9c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00474a9c-00474a9c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


