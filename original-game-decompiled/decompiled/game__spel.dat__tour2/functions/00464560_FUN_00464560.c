
/* ==== FUN_00464560 @ 00464560 ==== 
 * signature: undefined __cdecl FUN_00464560(int * param_1, undefined4 param_2)
 * body: 00464560-0046459f
 */

void __cdecl FUN_00464560(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_004645a0(param_1);
  iVar1 = (**(code **)(*param_1 + 0x80))(param_1,param_2);
  if (iVar1 != 0) {
    FUN_00463f40(iVar1);
    FUN_00463cf0((byte *)s__s__d____could_not_unlock_surfac_0049c548);
  }
  return;
}


