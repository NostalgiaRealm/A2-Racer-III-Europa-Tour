
/* ==== FUN_00467e20 @ 00467e20 ==== 
 * signature: undefined4 __cdecl FUN_00467e20(int param_1, int param_2)
 * body: 00467e20-004680c5
 */

undefined4 __cdecl FUN_00467e20(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  
  FUN_004674d0();
  if (DAT_00510a78 == 0) {
    if (DAT_00510a7c == 0) {
      if (DAT_0049d118 == -1) {
        if (DAT_0049d11c == -1) {
          FUN_00463b40((byte *)s_Using_default_driver_0049d738);
          iVar1 = DirectSoundCreate(0,&DAT_00510a4c,0);
          if (iVar1 != 0) {
            FUN_00467220(iVar1);
            goto LAB_00467f24;
          }
          pcVar2 = s_Default_driver_init_failure___No_0049d6e4;
        }
        else {
          FUN_00463b40((byte *)s_Attempting_to_use_secondary_driv_0049d788);
          iVar1 = DirectSoundCreate(DAT_00510a58 + DAT_0049d11c * 0xd8,&DAT_00510a4c,0);
          if (iVar1 != 0) {
            FUN_00467220(iVar1);
LAB_00467f24:
            FUN_00463b40((byte *)s__s__d____error_creating_sound_ob_0049d70c);
            return 0x2af9;
          }
          pcVar2 = s_Attempting_to_use_secondary__unk_0049d750;
        }
      }
      else {
        FUN_00463b40((byte *)s_Attempting_to_use_sb16_driver_0049d7d8);
        iVar1 = DirectSoundCreate(DAT_00510a58 + DAT_0049d118 * 0xd8,&DAT_00510a4c,0);
        if (iVar1 != 0) {
          FUN_00467220(iVar1);
          goto LAB_00467f24;
        }
        pcVar2 = s_Attempting_to_use_sb16_driver_su_0049d7ac;
      }
      DAT_00510a7c = 1;
      FUN_00463b40((byte *)pcVar2);
    }
    if (DAT_00510a80 == 0) {
      iVar1 = (**(code **)(*DAT_00510a4c + 0x18))(DAT_00510a4c,DAT_0050b77c,3);
      if ((iVar1 != 0) != 0) {
        FUN_00467220((uint)(iVar1 != 0));
        FUN_00463b40((byte *)s__s__d____error_setting_the_coop_l_0049d6b4);
        return 0x2af9;
      }
      DAT_00510a80 = 1;
    }
    if (DAT_00510a84 == 0) {
      DAT_00510a5c = LocalAlloc(0x40,param_1 * 0x44);
      if (DAT_00510a5c == (HLOCAL)0x0) {
        FUN_00463cf0((byte *)s__s__d____not_enough_memory_to_cr_0049d67c);
      }
      DAT_00510a84 = 1;
    }
    DAT_00510a50 = param_1;
    if (0 < param_1) {
      iVar1 = 0;
      do {
        param_1 = param_1 + -1;
        *(undefined4 *)(iVar1 + 0x30 + (int)DAT_00510a5c) = 0;
        *(undefined4 *)(iVar1 + 0x38 + (int)DAT_00510a5c) = 0;
        *(undefined4 *)(iVar1 + 0x34 + (int)DAT_00510a5c) = 0;
        *(undefined4 *)(iVar1 + 0x40 + (int)DAT_00510a5c) = 0xffffffff;
        iVar1 = iVar1 + 0x44;
      } while (param_1 != 0);
    }
    if ((((-1 < param_2) && (param_2 < 0xe)) ||
        (FUN_00463cf0((byte *)s__s__d____error_illegal_sound_mod_0049d64c), param_2 != 0xe)) &&
       (DAT_00510a88 == 0)) {
      iVar1 = param_2 * 0x10;
      iVar1 = FUN_004674f0(*(int *)(&DAT_0049d038 + iVar1),
                           (short)*(undefined4 *)(&DAT_0049d03c + iVar1),
                           *(int *)(&DAT_0049d044 + iVar1),*(int *)(&DAT_0049d040 + iVar1));
      if (iVar1 != 0) {
        return 0x2afa;
      }
      FUN_00463b40((byte *)s_setting_sound_format__dHz__dbits_0049d614);
      DAT_00510a88 = 1;
    }
    DAT_00510a78 = 1;
  }
  return 0;
}


