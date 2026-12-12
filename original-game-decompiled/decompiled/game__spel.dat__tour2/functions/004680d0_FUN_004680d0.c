
/* ==== FUN_004680d0 @ 004680d0 ==== 
 * signature: undefined4 __cdecl FUN_004680d0(int param_1, undefined4 param_2, int param_3)
 * body: 004680d0-00468186
 */

undefined4 __cdecl FUN_004680d0(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  if (DAT_00510a78 != 0) {
    if ((param_1 < 0) || (DAT_00510a50 < param_1)) {
      FUN_00463cf0((byte *)s__s__d____sound_buffer_index_ille_0049d870);
    }
    if (*(int *)(param_1 * 0x44 + 0x30 + DAT_00510a5c) != 0) {
      if (((param_3 < 100) || (100000 < param_3)) && (param_3 != 0)) {
        FUN_00463cf0((byte *)s__s__d____attempt_at_setting_buff_0049d828);
      }
      piVar1 = *(int **)(param_1 * 0x44 + 0x28 + DAT_00510a5c);
      iVar2 = (**(code **)(*piVar1 + 0x44))(piVar1,param_3);
      if (iVar2 != 0) {
        FUN_00467220(iVar2);
        FUN_00463cf0((byte *)s__s__d____sound_buffer_index_ille_0049d7f8);
      }
    }
  }
  return 0;
}


