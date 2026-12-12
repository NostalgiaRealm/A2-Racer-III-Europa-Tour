
/* ==== FUN_00404c50 @ 00404c50 ==== 
 * signature: undefined __cdecl FUN_00404c50(int param_1)
 * body: 00404c50-00404cec
 */

void __cdecl FUN_00404c50(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  uVar1 = param_1 + 0x32;
  do {
    uVar1 = FUN_00448d10(uVar1);
    uVar2 = FUN_00413e20(uVar1);
    if ((char)uVar2 == '\0') {
      uVar2 = FUN_00448d10(uVar1 - 1);
      uVar2 = FUN_00413e20(uVar2);
      if ((char)uVar2 == '\0') {
        uVar2 = FUN_00448d10(uVar1 + 1);
        uVar3 = FUN_00413e20(uVar2);
        if ((char)uVar3 == '\0') {
          if (DAT_004da510 == 1) {
            iVar4 = *(int *)(DAT_004e5e40 + 0xe4 + uVar2 * 0x984);
          }
          else {
            iVar4 = *(int *)(DAT_004e5e40 + 0xe8 + uVar2 * 0x984);
          }
          if (1 < iVar4) {
            FUN_004047d0(uVar1);
            return;
          }
        }
      }
    }
    uVar1 = uVar1 + 1;
  } while( true );
}


