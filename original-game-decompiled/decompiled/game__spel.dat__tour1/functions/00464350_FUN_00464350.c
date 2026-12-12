
/* ==== FUN_00464350 @ 00464350 ==== 
 * signature: undefined4 __cdecl FUN_00464350(int param_1, int * param_2)
 * body: 00464350-00464424
 */

undefined4 __cdecl FUN_00464350(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_6c;
  undefined4 auStack_68 [5];
  undefined4 uStack_54;
  
  if (param_1 == 0) {
    param_2 = DAT_0050b784;
    if (DAT_0050b794 == 0) {
      return 0;
    }
  }
  else if (param_1 == 1) {
    param_2 = DAT_0050b788;
    if (DAT_0050b798 == 0) {
      return 0;
    }
  }
  else if (param_1 == 2) {
    param_2 = DAT_0050b768;
    if (DAT_0050b79c == 0) {
      return 0;
    }
  }
  else {
    FUN_00463cf0((byte *)s__s__d____unidentified_focus_erro_0049c51c);
  }
  puVar2 = &uStack_6c;
  FUN_004645a0(param_2);
  for (iVar1 = 0x1b; puVar2 = puVar2 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
  }
  auStack_68[0] = 0x6c;
  iVar1 = (**(code **)(*param_2 + 100))(param_2,0,auStack_68,1,0);
  if (iVar1 != 0) {
    FUN_00463f40(iVar1);
    FUN_00463cf0((byte *)s__s__d____could_not_lock_surface___0049c4d4);
  }
  return uStack_54;
}


