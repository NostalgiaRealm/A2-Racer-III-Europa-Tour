
/* ==== FUN_004646d0 @ 004646d0 ==== 
 * signature: undefined4 __cdecl FUN_004646d0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 004646d0-00464764
 */

undefined4 __cdecl
FUN_004646d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 unaff_retaddr;
  undefined4 local_6c [18];
  undefined4 local_24 [8];
  undefined4 local_4;
  
  puVar2 = local_6c;
  for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  local_6c[2] = param_2;
  local_6c[3] = param_1;
  local_4 = param_3;
  local_6c[0] = 0x6c;
  local_6c[1] = 0x1007;
  puVar2 = param_4;
  puVar3 = local_24;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  iVar1 = (**(code **)(*DAT_0050b764 + 0x18))(DAT_0050b764,local_6c,&param_3,0);
  if (iVar1 != 0) {
    FUN_00463f40(iVar1);
    FUN_00463cf0((byte *)s__s__d____could_not_create_surfac_0049c574);
  }
  return unaff_retaddr;
}


