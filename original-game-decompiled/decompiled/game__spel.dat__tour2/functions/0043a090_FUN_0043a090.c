
/* ==== FUN_0043a090 @ 0043a090 ==== 
 * signature: uint __stdcall FUN_0043a090(void)
 * body: 0043a090-0043a0f1
 */

uint FUN_0043a090(void)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar2 = DAT_004e54d4;
  if (0 < DAT_004e54d8) {
    do {
      if ((*(int *)(DAT_004e5e40 + 0xec + *piVar2 * 0x984) == 0xd) ||
         (*(int *)(DAT_004e5e40 + *piVar2 * 0x984 + 0xf0) == 0xd)) {
        uVar1 = FUN_00448d10(iVar3 - 1);
        return uVar1;
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar3 < DAT_004e54d8);
  }
  return 0;
}


