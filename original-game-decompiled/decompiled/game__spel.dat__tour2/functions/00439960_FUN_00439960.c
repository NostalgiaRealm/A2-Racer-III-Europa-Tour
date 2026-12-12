
/* ==== FUN_00439960 @ 00439960 ==== 
 * signature: undefined __stdcall FUN_00439960(void)
 * body: 00439960-00439bf3
 */

void FUN_00439960(void)

{
  void *this;
  int iVar1;
  
  if (DAT_004da490 != 0) {
    DAT_0050b504 = 0;
    iVar1 = (**(code **)(*DAT_0050b4e4 + 0x5c))();
    if (iVar1 != 0) {
      FUN_0045ea60(iVar1);
      FUN_00463cf0((byte *)s__s__d_____FOG__error_setting_ren_0048c598);
    }
    iVar1 = (**(code **)(*DAT_0050b4e4 + 0x5c))();
    if (iVar1 != 0) {
      FUN_0045ea60(iVar1);
      FUN_00463cf0((byte *)s__s__d_____FOG__error_setting_ren_0048c598);
    }
    iVar1 = (**(code **)(*DAT_0050b4e4 + 100))();
    if (iVar1 != 0) {
      FUN_0045ea60(iVar1);
      FUN_00463cf0((byte *)s__s__d_____FOG__error_setting_ren_0048c598);
    }
    iVar1 = (**(code **)(*DAT_0050b4e4 + 100))();
    if (iVar1 != 0) {
      FUN_0045ea60(iVar1);
      FUN_00463cf0((byte *)s__s__d_____FOG__error_setting_ren_0048c598);
    }
    iVar1 = (**(code **)(*DAT_0050b4e4 + 100))();
    if (iVar1 != 0) {
      FUN_0045ea60(iVar1);
      FUN_00463cf0((byte *)s__s__d_____FOG__error_setting_ren_0048c598);
    }
    iVar1 = (**(code **)(*DAT_0050b4e4 + 100))(DAT_0050b4e4);
    if (iVar1 != 0) {
      FUN_0045ea60(iVar1);
      FUN_00463cf0((byte *)s__s__d_____FOG__error_setting_ren_0048c598);
    }
    if (DAT_0049b0d4 != -1) {
      FUN_00439c00(*(int *)(DAT_0050b558 + DAT_0049b0d4 * 4));
    }
    DAT_0050b508 = 0xb4b4c8;
    if (DAT_0050b504 != 0) {
      iVar1 = (**(code **)(*DAT_0050b4e4 + 0x5c))(DAT_0050b4e4,0x22,0xb4b4c8);
      if (iVar1 != 0) {
        FUN_0045ea60(iVar1);
        FUN_00463cf0((byte *)s__s__d_____FOG__error_setting_ren_0048c598);
      }
      this = *(void **)(DAT_0050b558 + DAT_0049abe4 * 4);
      FUN_00439ca0(this,(undefined4 *)&stack0xffffffac);
      FUN_00439c60(this,(undefined4 *)&stack0xffffffac);
    }
    DAT_0050b514 = 0x40600000;
    if (DAT_0050b504 != 0) {
      iVar1 = (**(code **)(*DAT_0050b4e4 + 100))(DAT_0050b4e4,5,0x40600000);
      if (iVar1 != 0) {
        FUN_0045ea60(iVar1);
        FUN_00463cf0((byte *)s__s__d_____FOG__error_setting_ren_0048c598);
      }
    }
    FUN_00439ce0(&DAT_0050b288,0x447a0000);
  }
  return;
}


