
/* ==== FUN_0043df80 @ 0043df80 ==== 
 * signature: int __register FUN_0043df80(int param_1, int param_2)
 * body: 0043df80-0043dfce
 */

int FUN_0043df80(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (((*(char *)(param_1 + 0x20f) == '\x02') && (*(int *)(param_1 + 0x234) != 0)) &&
     (iVar1 = FUN_00441c70(DAT_004767b0), -1 < iVar1 + -1)) {
    iVar3 = 0;
    do {
      iVar2 = FUN_00441c5c(DAT_004767b0,iVar3);
      if ((*(char *)(iVar2 + 0x20f) == '\x01') && (param_2 = param_2 + -1, param_2 < 0)) {
        return iVar2;
      }
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return 0;
}


