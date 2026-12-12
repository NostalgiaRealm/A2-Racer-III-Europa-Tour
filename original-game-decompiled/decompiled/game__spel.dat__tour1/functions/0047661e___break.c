
/* ==== __break @ 0047661e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0047661e-0047661e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


