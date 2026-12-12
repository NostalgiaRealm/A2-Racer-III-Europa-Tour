
/* ==== FUN_00465f60 @ 00465f60 ==== 
 * signature: undefined4 __cdecl FUN_00465f60(undefined4 param_1, int param_2, undefined4 param_3, int param_4)
 * body: 00465f60-00466013
 */

undefined4 __cdecl FUN_00465f60(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  if (DAT_00510734 == 0) {
    if (DAT_00510730 == 0) {
      FUN_00463cf0((byte *)s__s__d____palette_was_not_initial_0049ce64);
    }
    if (param_2 < 0) {
      FUN_00463cf0((byte *)s__s__d____illegal_palette_base_en_0049cef0);
    }
    if ((param_2 + param_4 < 0) || (0x100 < param_2 + param_4)) {
      FUN_00463cf0((byte *)s__s__d____trying_to_reference_an_i_0049ceb0);
    }
    iVar1 = (**(code **)(*DAT_00510728 + 0x10))(DAT_00510728,0,param_2,param_4,param_2);
    if (iVar1 != 0) {
      FUN_00463f40(iVar1);
      FUN_00463cf0((byte *)s__s__d____could_set_entries___s__0049ce8c);
    }
  }
  return 0;
}


