
/* ==== FUN_004674f0 @ 004674f0 ==== 
 * signature: undefined4 __cdecl FUN_004674f0(int param_1, undefined2 param_2, int param_3, int param_4)
 * body: 004674f0-00467622
 */

undefined4 __cdecl FUN_004674f0(int param_1,undefined2 param_2,int param_3,int param_4)

{
  int iVar1;
  int *piStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined2 local_24;
  short sStack_22;
  int local_20;
  int local_1c;
  undefined2 local_18;
  undefined2 uStack_16;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_20 = param_1;
  local_1c = param_1 * param_3;
  uStack_28 = 0;
  puStack_30 = &local_14;
  local_8 = 0;
  _local_24 = CONCAT22((param_4 != 0) + 1,1);
  local_c = 0;
  local_4 = 0;
  _local_18 = CONCAT22(param_2,(short)param_3);
  local_14 = 0x14;
  local_10 = 1;
  puStack_2c = &DAT_00510a54;
  piStack_34 = DAT_00510a4c;
  iVar1 = (**(code **)(*DAT_00510a4c + 0xc))();
  if (iVar1 != 0) {
    FUN_00467220(iVar1);
    FUN_00463b40((byte *)s__s__d____error_creating_sound_bu_0049d420);
    return 0x2afa;
  }
  iVar1 = (**(code **)(*DAT_00510a54 + 0x38))(DAT_00510a54,&piStack_34);
  if (iVar1 != 0) {
    FUN_00467220(iVar1);
    FUN_00463b40((byte *)s__s__d____error_setting_format____0049d3f8);
    return 0x2afa;
  }
  iVar1 = (**(code **)(*DAT_00510a54 + 0x30))(DAT_00510a54,0,0,1);
  if (iVar1 != 0) {
    FUN_00467220(iVar1);
    FUN_00463cf0((byte *)s__s__d____error_starting_primary_s_0049d3c4);
  }
  return 0;
}


