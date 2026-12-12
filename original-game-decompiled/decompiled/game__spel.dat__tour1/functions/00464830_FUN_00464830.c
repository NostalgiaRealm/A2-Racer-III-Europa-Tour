
/* ==== FUN_00464830 @ 00464830 ==== 
 * signature: undefined __cdecl FUN_00464830(int * param_1, undefined4 param_2)
 * body: 00464830-0046488d
 */

void __cdecl FUN_00464830(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_64 [20];
  undefined4 local_14;
  
  local_64[0] = 100;
  local_14 = param_2;
  FUN_004645a0(param_1);
  iVar1 = (**(code **)(*param_1 + 0x14))(param_1,0,0,0,0x1000400,local_64);
  if (iVar1 != 0) {
    FUN_00463f40(iVar1);
    FUN_00463cf0((byte *)s__s__d____clear_surface_blt_error_0049c5a0);
  }
  return;
}


