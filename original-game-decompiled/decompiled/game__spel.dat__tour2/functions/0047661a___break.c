
/* ==== __break @ 0047661a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0047661a-0047661a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


