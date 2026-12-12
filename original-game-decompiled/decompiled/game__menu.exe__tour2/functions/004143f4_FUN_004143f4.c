
/* ==== FUN_004143f4 @ 004143f4 ==== 
 * signature: undefined __register FUN_004143f4(int param_1, undefined4 param_2)
 * body: 004143f4-00414433
 */

void FUN_004143f4(int param_1,undefined4 param_2)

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
  iVar1 = FUN_00414390(param_1);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      iVar2 = FUN_00414324(param_1,iVar3);
      FUN_004143f4(iVar2,param_2);
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


