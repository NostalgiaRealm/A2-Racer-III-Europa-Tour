
/* ==== FUN_00436600 @ 00436600 ==== 
 * signature: undefined FUN_00436600(void)
 * body: 00436600-00436617
 */

int FUN_00436600(int param_1)

{
  int iVar1;
  
  iVar1 = -1;
  if (*(int *)(param_1 + 0x58) != 0) {
    iVar1 = FUN_004368e8(*(int *)(param_1 + 0x58),param_1);
  }
  return iVar1;
}


