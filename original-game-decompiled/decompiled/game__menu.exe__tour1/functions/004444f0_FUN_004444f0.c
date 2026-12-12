
/* ==== FUN_004444f0 @ 004444f0 ==== 
 * signature: undefined __register FUN_004444f0(int param_1)
 * body: 004444f0-00444544
 */

void FUN_004444f0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar4;
  int iVar5;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    iVar1 = FUN_00441c70(DAT_004767b0);
    uVar3 = extraout_ECX;
    uVar4 = extraout_EDX;
    if (-1 < iVar1 + -1) {
      iVar5 = 0;
      do {
        iVar2 = FUN_00441c5c(DAT_004767b0,iVar5);
        if (*(char *)(iVar2 + 0x47) != '\0') {
          FUN_00444494(1,extraout_EDX_00,extraout_ECX_00,(int)&stack0xfffffffc);
          return;
        }
        iVar5 = iVar5 + 1;
        iVar1 = iVar1 + -1;
        uVar3 = extraout_ECX_00;
        uVar4 = extraout_EDX_00;
      } while (iVar1 != 0);
    }
    FUN_00444494(0,uVar4,uVar3,(int)&stack0xfffffffc);
  }
  return;
}


