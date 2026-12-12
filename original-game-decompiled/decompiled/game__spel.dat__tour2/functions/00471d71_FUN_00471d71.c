
/* ==== FUN_00471d71 @ 00471d71 ==== 
 * signature: undefined __cdecl FUN_00471d71(int param_1)
 * body: 00471d71-00471ddd
 */

void __cdecl FUN_00471d71(int param_1)

{
  SIZE_T SVar1;
  int *piVar2;
  
  SVar1 = FUN_00474c6c(DAT_0051d1f0);
  if (SVar1 < (uint)((int)DAT_0051d1ec + (4 - (int)DAT_0051d1f0))) {
    SVar1 = FUN_00474c6c(DAT_0051d1f0);
    piVar2 = FUN_00474b4c(DAT_0051d1f0,(uint *)(SVar1 + 0x10));
    if (piVar2 == (int *)0x0) {
      return;
    }
    DAT_0051d1ec = piVar2 + ((int)DAT_0051d1ec - (int)DAT_0051d1f0 >> 2);
    DAT_0051d1f0 = piVar2;
  }
  *DAT_0051d1ec = param_1;
  DAT_0051d1ec = DAT_0051d1ec + 1;
  return;
}


