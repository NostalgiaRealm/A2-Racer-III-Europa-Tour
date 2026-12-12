
/* ==== FUN_0045ff70 @ 0045ff70 ==== 
 * signature: undefined4 * __fastcall FUN_0045ff70(undefined4 * param_1)
 * body: 0045ff70-0046006e
 */

undefined4 * __fastcall FUN_0045ff70(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = param_1 + 0x15;
  param_1[0x19] = 4;
  param_1[0x17] = 1;
  *puVar1 = 0;
  param_1[0x18] = 0xffffffff;
  param_1[0x16] = 0;
  puVar3 = param_1;
  for (iVar2 = 0x14; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *param_1 = 0x50;
  param_1[1] = 0x3f800000;
  param_1[2] = 0x3f800000;
  param_1[3] = 0x3f800000;
  param_1[5] = 0x3f800000;
  param_1[6] = 0x3f800000;
  param_1[7] = 0x3f800000;
  param_1[0x13] = 0x10;
  iVar2 = (**(code **)(*DAT_0050b5a4 + 0x14))(DAT_0050b5a4,puVar1,0);
  if (iVar2 != 0) {
    FUN_0045ea60(iVar2);
    FUN_00463cf0((byte *)s__s__d____error_creating_material_0049acb0);
  }
  iVar2 = (**(code **)(*(int *)*puVar1 + 0xc))((int *)*puVar1,param_1);
  if (iVar2 != 0) {
    FUN_0045ea60(iVar2);
    FUN_00463cf0((byte *)s__s__d____error_setting_material___0049ac88);
  }
  iVar2 = (**(code **)(*(int *)*puVar1 + 0x14))((int *)*puVar1,DAT_0050b4e4,param_1 + 0x14);
  if (iVar2 != 0) {
    FUN_0045ea60(iVar2);
    FUN_00463cf0((byte *)s__s__d____error_getting_material_h_0049ac5c);
  }
  param_1[0x16] = 0;
  (**(code **)(*(int *)*puVar1 + 0xc))((int *)*puVar1,param_1);
  return param_1;
}


