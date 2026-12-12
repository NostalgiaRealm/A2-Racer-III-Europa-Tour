
/* ==== FUN_00439630 @ 00439630 ==== 
 * signature: undefined __stdcall FUN_00439630(void)
 * body: 00439630-00439958
 */

void FUN_00439630(void)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_004da490 != 0) {
    DAT_0050b504 = 1;
    iVar3 = (**(code **)(*DAT_0050b4e4 + 0x5c))();
    if (iVar3 != 0) {
      FUN_0045ea60(iVar3);
      FUN_00463cf0((byte *)s__s__d_____FOG__error_setting_ren_0048c598);
    }
    iVar3 = (**(code **)(*DAT_0050b4e4 + 0x5c))();
    if (iVar3 != 0) {
      FUN_0045ea60(iVar3);
      FUN_00463cf0((byte *)s__s__d_____FOG__error_setting_ren_0048c598);
    }
    iVar3 = (**(code **)(*DAT_0050b4e4 + 100))();
    if (iVar3 != 0) {
      FUN_0045ea60(iVar3);
      FUN_00463cf0((byte *)s__s__d_____FOG__error_setting_ren_0048c598);
    }
    iVar3 = (**(code **)(*DAT_0050b4e4 + 100))();
    if (iVar3 != 0) {
      FUN_0045ea60(iVar3);
      FUN_00463cf0((byte *)s__s__d_____FOG__error_setting_ren_0048c598);
    }
    iVar3 = (**(code **)(*DAT_0050b4e4 + 100))();
    if (iVar3 != 0) {
      FUN_0045ea60(iVar3);
      FUN_00463cf0((byte *)s__s__d_____FOG__error_setting_ren_0048c598);
    }
    iVar3 = (**(code **)(*DAT_0050b4e4 + 100))(DAT_0050b4e4);
    if (iVar3 != 0) {
      FUN_0045ea60(iVar3);
      FUN_00463cf0((byte *)s__s__d_____FOG__error_setting_ren_0048c598);
    }
    pvVar1 = *(void **)(DAT_0050b558 + DAT_0049abe4 * 4);
    FUN_00439ca0(pvVar1,(undefined4 *)&stack0xffffffac);
    FUN_00439c60(pvVar1,(undefined4 *)&stack0xffffffac);
    iVar2 = DAT_0050b5b8;
    iVar3 = *(int *)(DAT_0050b558 + DAT_0049abe4 * 4);
    *(undefined4 *)(iVar3 + 0x4c) = 1;
    *(undefined4 *)(iVar3 + 0x58) = 1;
    FUN_00428530(iVar3);
    FUN_00439d30(*(void **)(*DAT_0050b5b0 + iVar2 * 4),*(undefined4 *)(iVar3 + 0x50));
    DAT_0050b508 = 0xb4b4c8;
    if (DAT_0050b504 != 0) {
      iVar3 = (**(code **)(*DAT_0050b4e4 + 0x5c))(DAT_0050b4e4,0x22,0xb4b4c8);
      if (iVar3 != 0) {
        FUN_0045ea60(iVar3);
        FUN_00463cf0((byte *)s__s__d_____FOG__error_setting_ren_0048c598);
      }
      pvVar1 = *(void **)(DAT_0050b558 + DAT_0049abe4 * 4);
      FUN_00439ca0(pvVar1,(undefined4 *)&stack0xffffffac);
      FUN_00439c60(pvVar1,(undefined4 *)&stack0xffffffac);
    }
    DAT_0050b514 = 0x40600000;
    if (DAT_0050b504 != 0) {
      iVar3 = (**(code **)(*DAT_0050b4e4 + 100))(DAT_0050b4e4,5,0x40600000);
      if (iVar3 != 0) {
        FUN_0045ea60(iVar3);
        FUN_00463cf0((byte *)s__s__d_____FOG__error_setting_ren_0048c598);
      }
    }
    FUN_00439ce0(&DAT_0050b288,0x447a0000);
  }
  return;
}


