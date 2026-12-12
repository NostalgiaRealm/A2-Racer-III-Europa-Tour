
/* ==== __break @ 00474a9e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00474a9e-00474a9e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


