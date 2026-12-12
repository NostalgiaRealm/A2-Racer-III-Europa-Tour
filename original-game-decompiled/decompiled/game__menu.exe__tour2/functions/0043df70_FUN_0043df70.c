
/* ==== FUN_0043df70 @ 0043df70 ==== 
 * signature: int __register FUN_0043df70(int param_1, int param_2)
 * body: 0043df70-0043dfbe
 */

int FUN_0043df70(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (((*(char *)(param_1 + 0x20f) == '\x02') && (*(int *)(param_1 + 0x234) != 0)) &&
     (iVar1 = FUN_00441c60(DAT_004757b0), -1 < iVar1 + -1)) {
    iVar3 = 0;
    do {
      iVar2 = FUN_00441c4c(DAT_004757b0,iVar3);
      if ((*(char *)(iVar2 + 0x20f) == '\x01') && (param_2 = param_2 + -1, param_2 < 0)) {
        return iVar2;
      }
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return 0;
}


