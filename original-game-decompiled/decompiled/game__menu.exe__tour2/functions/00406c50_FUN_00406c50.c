
/* ==== FUN_00406c50 @ 00406c50 ==== 
 * signature: undefined FUN_00406c50(void)
 * body: 00406c50-00406c54
 */

void FUN_00406c50(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


