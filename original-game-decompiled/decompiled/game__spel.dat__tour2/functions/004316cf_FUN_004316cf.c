
/* ==== FUN_004316cf @ 004316cf ==== 
 * signature: undefined __stdcall FUN_004316cf(void)
 * body: 004316cf-004316cf
 */

void FUN_004316cf(void)

{
  int iVar1;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = 0;
  uStack_4 = 0;
  iVar1 = (**(code **)(*DAT_0050b768 + 0x74))(DAT_0050b768,8,&uStack_8);
  if (iVar1 != 0) {
    FUN_00463f40(iVar1);
    FUN_00463cf0((byte *)s_Error_setting_color_key__s__00492730);
  }
  return;
}


