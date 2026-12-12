
/* ==== FUN_00463e70 @ 00463e70 ==== 
 * signature: undefined4 __cdecl FUN_00463e70(int param_1, uint param_2, int param_3)
 * body: 00463e70-00463f33
 */

undefined4 __cdecl FUN_00463e70(int param_1,uint param_2,int param_3)

{
  if (param_1 == 0) {
    if (((int)param_2 < 0) || (0x12 < (int)param_2)) {
      FUN_00463cf0((byte *)s__s__d____error_predefined_screen_0049bcf4);
    }
    DAT_0049ba9c = param_2;
    DAT_0049baa0 = (&DAT_0049bab8)[param_2 * 5];
    DAT_0049baa4 = (&DAT_0049babc)[param_2 * 5];
    DAT_0049baa8 = (&DAT_0049bac0)[param_2 * 5];
    DAT_0050b7b8 = *(undefined4 *)(&DAT_0049bac4 + param_2 * 0x14);
    return 0;
  }
  if (param_1 != 1) {
    if (param_1 != 2) {
      FUN_00463cf0((byte *)s__s__d____unknown_variable___d__r_0049bd38);
      return 0;
    }
    DAT_0049bab4 = param_2;
    return 0;
  }
  if (param_3 == 1) {
    DAT_0049baac = DAT_0049baac | param_2;
    return 0;
  }
  DAT_0049baac = param_2;
  return 0;
}


