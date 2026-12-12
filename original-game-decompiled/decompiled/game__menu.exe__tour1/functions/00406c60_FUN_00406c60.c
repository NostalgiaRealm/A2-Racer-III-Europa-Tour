
/* ==== FUN_00406c60 @ 00406c60 ==== 
 * signature: undefined FUN_00406c60(void)
 * body: 00406c60-00406c64
 */

void FUN_00406c60(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


