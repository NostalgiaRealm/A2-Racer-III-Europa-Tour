
/* ==== __break @ 0047661d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0047661d-0047661d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


