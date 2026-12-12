
/* ==== FUN_00425e00 @ 00425e00 ==== 
 * signature: undefined __stdcall FUN_00425e00(void)
 * body: 00425e00-00425f7d
 */

void FUN_00425e00(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (DAT_004da490 != 0) {
    iVar1 = FUN_00457630(&DAT_004e3a48,&DAT_0048e190);
    iVar1 = *(int *)(**(int **)(DAT_0050af98 + iVar1 * 9 + 4) * 0x10 + DAT_0050af50);
    iVar2 = FUN_00457630(&DAT_004e3a48,&DAT_0048e194);
    FUN_00425c80(iVar1,*(undefined4 *)
                        (**(int **)(DAT_0050af98 + iVar2 * 9 + 4) * 0x10 + 4 + DAT_0050af50));
    if (DAT_004da4a0 != 0) {
      uVar3 = FUN_00471ea1();
      if ((uVar3 & 1) != 0) {
        if (DAT_004da4a0 != 2) {
          if (DAT_0050b52c != 7) {
            DAT_0050b52c = 7;
            iVar1 = (**(code **)(*DAT_0050b4e4 + 0x5c))(DAT_0050b4e4,0x15,7);
            if (iVar1 != 0) {
              FUN_0045ea60(iVar1);
              FUN_00463cf0((byte *)s__s__d_____BLENDING__error_settin_0048e1ec);
            }
          }
          FUN_004652f0(s_game_ini_0048e198);
          iVar1 = FUN_00465460(s_options_0048e1ac,s_FILTER_0048e1a4);
          if ((iVar1 == 2) && (DAT_0050b53c != 2)) {
            DAT_0050b53c = 2;
            iVar1 = (**(code **)(*DAT_0050b4e4 + 0x5c))(DAT_0050b4e4,0x11,2);
            if (iVar1 != 0) {
              FUN_0045ea60(iVar1);
              FUN_00463cf0((byte *)s__s__d_____FILTERING__error_setti_0048e1b4);
            }
            iVar1 = (**(code **)(*DAT_0050b4e4 + 0x5c))(DAT_0050b4e4,0x12,2);
            if (iVar1 != 0) {
              FUN_0045ea60(iVar1);
              FUN_00463cf0((byte *)s__s__d_____FILTERING__error_setti_0048e1b4);
            }
          }
        }
        FUN_00439630();
      }
    }
    DAT_004a80cc = 1;
  }
  return;
}


