
/* ==== FUN_00464770 @ 00464770 ==== 
 * signature: bool __cdecl FUN_00464770(int param_1, int * param_2)
 * body: 00464770-00464820
 */

bool __cdecl FUN_00464770(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 local_6c;
  undefined4 auStack_68 [26];
  
  if ((DAT_0050b7b8 != 0) && (param_1 == 0)) {
    return false;
  }
  piVar3 = DAT_0050b784;
  if (((param_1 != 0) && (piVar3 = DAT_0050b788, param_1 != 1)) &&
     (piVar3 = DAT_0050b768, param_1 != 2)) {
    FUN_00463cf0((byte *)s__s__d____unidentified_focus_erro_0049c51c);
    piVar3 = param_2;
  }
  puVar2 = &local_6c;
  for (iVar1 = 0x1b; puVar2 = puVar2 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
  }
  auStack_68[0] = 0x6c;
  FUN_004645a0(piVar3);
  iVar1 = (**(code **)(*piVar3 + 100))(piVar3,0,auStack_68,1,0);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*piVar3 + 0x80))(piVar3,0);
    return (bool)('\x01' - (iVar1 != 0));
  }
  return false;
}


