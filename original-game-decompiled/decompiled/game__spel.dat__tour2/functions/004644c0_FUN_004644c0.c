
/* ==== FUN_004644c0 @ 004644c0 ==== 
 * signature: undefined __cdecl FUN_004644c0(int param_1, int * param_2, undefined4 param_3)
 * body: 004644c0-0046455b
 */

void __cdecl FUN_004644c0(int param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = DAT_0050b784;
  iVar2 = DAT_0050b794;
  if (((param_1 == 0) || (piVar1 = DAT_0050b788, iVar2 = DAT_0050b798, param_1 == 1)) ||
     (piVar1 = DAT_0050b768, iVar2 = DAT_0050b79c, param_1 == 2)) {
    param_2 = piVar1;
    if (iVar2 == 0) {
      return;
    }
  }
  else {
    FUN_00463cf0((byte *)s__s__d____unidentified_focus_erro_0049c51c);
  }
  FUN_004645a0(param_2);
  iVar2 = (**(code **)(*param_2 + 0x80))(param_2,param_3);
  if (iVar2 != 0) {
    FUN_00463f40(iVar2);
    FUN_00463cf0((byte *)s__s__d____could_not_unlock_surfac_0049c548);
  }
  return;
}


