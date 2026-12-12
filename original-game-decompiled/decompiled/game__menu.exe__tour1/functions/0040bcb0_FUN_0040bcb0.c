
/* ==== FUN_0040bcb0 @ 0040bcb0 ==== 
 * signature: undefined __register FUN_0040bcb0(void)
 * body: 0040bcb0-0040bcc9
 */

void FUN_0040bcb0(void)

{
  char cVar1;
  undefined4 *puVar2;
  
  cVar1 = '\x01';
  for (puVar2 = DAT_004742dc; (cVar1 != '\0' && (puVar2 != (undefined4 *)0x0));
      puVar2 = (undefined4 *)*puVar2) {
    cVar1 = (*(code *)puVar2[1])();
  }
  return;
}


