
/* ==== FUN_004316d0 @ 004316d0 ==== 
 * signature: undefined __stdcall FUN_004316d0(void)
 * body: 004316d0-00431710
 */

void FUN_004316d0(void)

{
  int iVar1;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0;
  local_4 = 0;
  iVar1 = (**(code **)(*DAT_0050b768 + 0x74))(DAT_0050b768,8,&local_8);
  if (iVar1 != 0) {
    FUN_00463f40(iVar1);
    FUN_00463cf0((byte *)s_Error_setting_color_key__s__00492730);
  }
  return;
}


