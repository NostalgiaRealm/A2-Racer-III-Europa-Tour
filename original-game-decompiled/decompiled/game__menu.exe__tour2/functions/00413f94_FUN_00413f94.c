
/* ==== FUN_00413f94 @ 00413f94 ==== 
 * signature: undefined __register FUN_00413f94(int param_1)
 * body: 00413f94-00413fcb
 */

void FUN_00413f94(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((*(byte *)(param_1 + 0x20) & 8) == 0) {
    *(byte *)(param_1 + 0x20) = *(byte *)(param_1 + 0x20) | 8;
    if ((*(int *)(param_1 + 0x10) != 0) &&
       (iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 8), -1 < iVar2 + -1)) {
      iVar3 = 0;
      do {
        iVar1 = FUN_0040f118(*(int **)(param_1 + 0x10),iVar3);
        FUN_00413f94(iVar1);
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  return;
}


