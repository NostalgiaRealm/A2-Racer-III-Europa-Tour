
/* ==== FUN_00464640 @ 00464640 ==== 
 * signature: undefined4 __cdecl FUN_00464640(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00464640-004646c0
 */

undefined4 __cdecl FUN_00464640(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  undefined4 local_6c [26];
  undefined4 local_4;
  
  puVar1 = local_6c;
  for (iVar2 = 0x1b; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  local_6c[2] = param_2;
  local_4 = param_3;
  local_6c[0] = 0x6c;
  local_6c[1] = 7;
  local_6c[3] = param_1;
  iVar2 = (**(code **)(*DAT_0050b764 + 0x18))(DAT_0050b764,local_6c,&param_3,0);
  if (iVar2 != 0) {
    FUN_00463f40(iVar2);
    FUN_00463cf0((byte *)s__s__d____could_not_create_surfac_0049c574);
  }
  return unaff_retaddr;
}


