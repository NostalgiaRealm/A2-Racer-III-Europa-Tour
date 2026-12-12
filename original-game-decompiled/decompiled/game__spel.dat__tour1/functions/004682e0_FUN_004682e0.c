
/* ==== FUN_004682e0 @ 004682e0 ==== 
 * signature: undefined4 __cdecl FUN_004682e0(int param_1, undefined4 param_2, int param_3)
 * body: 004682e0-004683ba
 */

undefined4 __cdecl FUN_004682e0(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  if (DAT_00510a78 != 0) {
    if ((param_1 < 0) || (DAT_00510a50 < param_1)) {
      FUN_00463cf0((byte *)s__s__d____sound_buffer_index_ille_0049d870);
    }
    iVar2 = param_1 * 0x44;
    if (*(int *)(iVar2 + 0x34 + DAT_00510a5c) == 1) {
      FUN_00463cf0((byte *)s__s__d____type_sound_buffer__d_in_0049d910);
    }
    if (*(int *)(iVar2 + 0x30 + DAT_00510a5c) != 0) {
      if ((param_3 < -10000) || (10000 < param_3)) {
        FUN_00463cf0((byte *)s__s__d____attempt_at_setting_buff_0049d8dc);
      }
      piVar1 = *(int **)(iVar2 + 0x28 + DAT_00510a5c);
      iVar2 = (**(code **)(*piVar1 + 0x40))(piVar1,param_3);
      if (iVar2 != 0) {
        FUN_00467220(iVar2);
        FUN_00463cf0((byte *)s__s__d____sound_buffer_index_ille_0049d7f8);
      }
    }
  }
  return 0;
}


