
/* ==== FUN_00460dd0 @ 00460dd0 ==== 
 * signature: undefined4 * __fastcall FUN_00460dd0(undefined4 * param_1)
 * body: 00460dd0-00460f00
 */

undefined4 * __fastcall FUN_00460dd0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = param_1 + 0xb;
  iVar2 = (**(code **)(*DAT_0050b5a4 + 0x18))(DAT_0050b5a4,puVar1,0);
  if (iVar2 != 0) {
    FUN_0045ea60(iVar2);
    FUN_00463cf0((byte *)s__s__d____D3DError_Creating_viewp_0049b1c4);
  }
  param_1[0xf] = (float)DAT_0049baa4 / (float)DAT_0049baa0;
  puVar3 = param_1;
  for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *param_1 = 0x2c;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = DAT_0049baa0;
  iVar2 = DAT_0049baa4;
  param_1[8] = (float)param_1[0xf] + (float)param_1[0xf];
  param_1[4] = iVar2;
  param_1[5] = 0xbf800000;
  param_1[6] = param_1[0xf];
  param_1[7] = 0x40000000;
  param_1[9] = 0;
  param_1[10] = 0x3f800000;
  iVar2 = (**(code **)(*DAT_0050b4e4 + 0x18))(DAT_0050b4e4,*puVar1);
  if (iVar2 != 0) {
    FUN_0045ea60(iVar2);
    FUN_00463cf0((byte *)s__s__d___D3DError_Creating_viewpo_0049b170);
  }
  iVar2 = (**(code **)(*(int *)*puVar1 + 0x44))((int *)*puVar1,param_1);
  if (iVar2 != 0) {
    FUN_0045ea60(iVar2);
    FUN_00463cf0((byte *)s__s__d____error_setting_viewport___0049b19c);
  }
  iVar2 = (**(code **)(*DAT_0050b4e4 + 0x34))(DAT_0050b4e4,*puVar1);
  if (iVar2 != 0) {
    FUN_0045ea60(iVar2);
    FUN_00463cf0((byte *)s__s__d___D3DError_Setting_viewpor_0049b144);
  }
  param_1[0xc] = 1;
  return param_1;
}


