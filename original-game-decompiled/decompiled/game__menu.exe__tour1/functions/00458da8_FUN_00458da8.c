
/* ==== FUN_00458da8 @ 00458da8 ==== 
 * signature: uint __register FUN_00458da8(uint param_1, int param_2)
 * body: 00458da8-00458de2
 */

uint FUN_00458da8(uint param_1,int param_2)

{
  uint uVar1;
  uint extraout_ECX;
  int extraout_EDX;
  int extraout_EDX_00;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 800);
  if (SBORROW4(iVar2,1)) {
    param_1 = thunk_FUN_00402738(param_1);
    param_2 = extraout_EDX;
  }
  if (-1 < iVar2 + -1) {
    uVar1 = 0;
    do {
      if (99 < uVar1) {
        param_1 = thunk_FUN_00402738(param_1);
        uVar1 = extraout_ECX;
        param_2 = extraout_EDX_00;
      }
      if (param_2 == *(int *)(param_1 + 0x324 + uVar1 * 4)) {
        return uVar1;
      }
      uVar1 = uVar1 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return 0;
}


