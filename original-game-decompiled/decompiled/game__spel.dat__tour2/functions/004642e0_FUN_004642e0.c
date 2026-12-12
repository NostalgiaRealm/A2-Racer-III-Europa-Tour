
/* ==== FUN_004642e0 @ 004642e0 ==== 
 * signature: undefined4 __cdecl FUN_004642e0(int * param_1)
 * body: 004642e0-00464340
 */

undefined4 __cdecl FUN_004642e0(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_6c [5];
  undefined4 uStack_58;
  
  puVar2 = local_6c;
  for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  local_6c[0] = 0x6c;
  FUN_004645a0(param_1);
  iVar1 = (**(code **)(*param_1 + 100))(param_1,0,local_6c,1,0);
  if (iVar1 != 0) {
    FUN_00463f40(iVar1);
    FUN_00463cf0((byte *)s__s__d____could_not_lock_surface___0049c4d4);
  }
  return uStack_58;
}


