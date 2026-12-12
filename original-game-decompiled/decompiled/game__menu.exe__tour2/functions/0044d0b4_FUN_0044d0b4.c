
/* ==== FUN_0044d0b4 @ 0044d0b4 ==== 
 * signature: undefined4 __register FUN_0044d0b4(int param_1)
 * body: 0044d0b4-0044d0e9
 */

undefined4 FUN_0044d0b4(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar3 = 0;
  iVar1 = FUN_0044814c(*(int *)(param_1 + 8));
  if (-1 < iVar1 + -1) {
    iVar4 = 0;
    do {
      iVar2 = FUN_0044d10c(param_1,iVar4);
      if (*(char *)(iVar2 + 0x2c) != '\0') {
        uVar3 = 1;
      }
      iVar4 = iVar4 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return uVar3;
}


