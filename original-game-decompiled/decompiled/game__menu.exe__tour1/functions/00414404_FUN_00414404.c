
/* ==== FUN_00414404 @ 00414404 ==== 
 * signature: undefined __register FUN_00414404(int param_1, undefined4 param_2)
 * body: 00414404-00414443
 */

void FUN_00414404(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((char)param_2 == '\0') {
    *(byte *)(param_1 + 0x20) = *(byte *)(param_1 + 0x20) & 0xef;
  }
  else {
    *(byte *)(param_1 + 0x20) = *(byte *)(param_1 + 0x20) | 0x10;
  }
  iVar1 = FUN_004143a0(param_1);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      iVar2 = FUN_00414334(param_1,iVar3);
      FUN_00414404(iVar2,param_2);
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


