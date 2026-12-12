
/* ==== FUN_0044d264 @ 0044d264 ==== 
 * signature: undefined4 __register FUN_0044d264(int param_1)
 * body: 0044d264-0044d2a2
 */

undefined4 FUN_0044d264(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar3 = 0;
  uVar1 = FUN_00448198(*(int *)(param_1 + 8));
  if (SBORROW4(uVar1,1)) {
    thunk_FUN_00402738(uVar1);
  }
  if (-1 < (int)(uVar1 - 1)) {
    iVar4 = 0;
    do {
      iVar2 = FUN_0044d2c4(param_1,iVar4);
      if (*(char *)(iVar2 + 0x2c) != '\0') {
        uVar3 = 1;
      }
      iVar4 = iVar4 + 1;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  return uVar3;
}


