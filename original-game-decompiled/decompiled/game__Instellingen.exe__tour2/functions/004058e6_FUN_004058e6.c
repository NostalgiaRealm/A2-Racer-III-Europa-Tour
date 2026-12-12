
/* ==== FUN_004058e6 @ 004058e6 ==== 
 * signature: undefined FUN_004058e6(void)
 * body: 004058e6-004058e7
 */

int FUN_004058e6(int param_1,char param_2)

{
  char *pcVar1;
  int unaff_EBX;
  int unaff_retaddr;
  
  pcVar1 = (char *)(unaff_retaddr + 1);
  *pcVar1 = *pcVar1 + (char)pcVar1;
  pcVar1 = (char *)(param_1 + unaff_EBX * 2);
  *pcVar1 = *pcVar1 + (char)param_1;
  pcVar1 = (char *)(unaff_retaddr + 3);
  *pcVar1 = *pcVar1 + (char)((uint)pcVar1 >> 8);
  *(char *)(unaff_EBX + 0x5f5e0845) = *(char *)(unaff_EBX + 0x5f5e0845) + param_2;
  return unaff_retaddr + 4;
}


