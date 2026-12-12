
/* ==== FUN_0043df24 @ 0043df24 ==== 
 * signature: int __register FUN_0043df24(int param_1)
 * body: 0043df24-0043df6e
 */

int FUN_0043df24(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  if ((*(char *)(param_1 + 0x20f) == '\x02') && (*(int *)(param_1 + 0x234) != 0)) {
    iVar1 = FUN_00441c60(DAT_004757b0);
    if (-1 < iVar1 + -1) {
      iVar3 = 0;
      do {
        iVar2 = FUN_00441c4c(DAT_004757b0,iVar3);
        if (*(char *)(iVar2 + 0x20f) == '\x01') {
          iVar4 = iVar4 + 1;
        }
        iVar3 = iVar3 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  return iVar4;
}


