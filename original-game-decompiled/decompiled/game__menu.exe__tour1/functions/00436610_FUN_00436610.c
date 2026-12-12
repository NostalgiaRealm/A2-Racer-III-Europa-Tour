
/* ==== FUN_00436610 @ 00436610 ==== 
 * signature: undefined FUN_00436610(void)
 * body: 00436610-00436627
 */

int FUN_00436610(int param_1)

{
  int iVar1;
  
  iVar1 = -1;
  if (*(int *)(param_1 + 0x58) != 0) {
    iVar1 = FUN_004368f8(*(int *)(param_1 + 0x58),param_1);
  }
  return iVar1;
}


