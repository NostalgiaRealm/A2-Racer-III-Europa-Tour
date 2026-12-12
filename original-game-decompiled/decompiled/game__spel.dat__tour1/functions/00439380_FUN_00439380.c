
/* ==== FUN_00439380 @ 00439380 ==== 
 * signature: undefined __cdecl FUN_00439380(int param_1)
 * body: 00439380-00439621
 */

void __cdecl FUN_00439380(int param_1)

{
  void *this;
  int iVar1;
  int *piStack_54;
  
  if (DAT_004da8a0 == param_1) {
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
      piStack_54 = (int *)0x43946e;
      FUN_00463cf0((byte *)s__s__d_____FOG__error_setting_ren_0048c598);
    }
    iVar1 = (**(code **)(*DAT_0050b4e4 + 100))();
    if (iVar1 != 0) {
      FUN_0045ea60(iVar1);
      piStack_54 = (int *)0xfc;
      FUN_00463cf0((byte *)s__s__d_____FOG__error_setting_ren_0048c598);
    }
    piStack_54 = DAT_0050b4e4;
    iVar1 = (**(code **)(*DAT_0050b4e4 + 100))();
    if (iVar1 != 0) {
      FUN_0045ea60(iVar1);
      FUN_00463cf0((byte *)s__s__d_____FOG__error_setting_ren_0048c598);
    }
    if (DAT_0049b0d4 != -1) {
      FUN_00439c00(*(int *)(DAT_0050b558 + DAT_0049b0d4 * 4));
    }
    DAT_0050b508 = 0xc8c8ff;
    if (DAT_0050b504 != 0) {
      iVar1 = (**(code **)(*DAT_0050b4e4 + 0x5c))(DAT_0050b4e4,0x22,0xc8c8ff);
      if (iVar1 != 0) {
        FUN_0045ea60(iVar1);
        FUN_00463cf0((byte *)s__s__d_____FOG__error_setting_ren_0048c598);
      }
      piStack_54 = (int *)((float)(DAT_0050b508 >> 0x10) * 0.003921569);
      this = *(void **)(DAT_0050b558 + DAT_0049abe4 * 4);
      FUN_00439ca0(this,&piStack_54);
      FUN_00439c60(this,&piStack_54);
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
    DAT_004dbb90 = 0;
  }
  return;
}


