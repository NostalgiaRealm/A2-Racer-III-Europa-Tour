
/* ==== FUN_00442930 @ 00442930 ==== 
 * signature: undefined4 __cdecl FUN_00442930(int * param_1)
 * body: 00442930-004429e2
 */

undefined4 __cdecl FUN_00442930(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*param_1 == 0) {
    return 0;
  }
  if ((param_1[6] < 0) || (DAT_004e3a38 <= param_1[6])) {
    FUN_00463cf0((byte *)s__s___d__Path_does_not_exist__Pat_00496ac8);
  }
  iVar1 = FUN_00442080(param_1[6]);
  iVar1 = (&DAT_004df940)[iVar1 * 0xd0];
  if ((iVar1 < 0) || (0xc < iVar1)) {
    FUN_00463cf0((byte *)s__s___d__Unknown_path_type__Path__00496b28);
  }
  if ((&PTR_FUN_004967c8)[iVar1 * 5] == (undefined *)0x0) {
    FUN_00463cf0((byte *)s__s___d__NULL_pointer_for_path_ha_00496b80);
  }
  uVar2 = (*(code *)(&PTR_FUN_004967c8)[iVar1 * 5])(param_1);
  return uVar2;
}


