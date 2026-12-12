
/* ==== FUN_00460cf0 @ 00460cf0 ==== 
 * signature: undefined __cdecl FUN_00460cf0(int param_1)
 * body: 00460cf0-00460dc3
 */

void __cdecl FUN_00460cf0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (DAT_0050b5b4 == 0) {
    FUN_00463cf0((byte *)s__s__d____viewport_array_not_init_0049b0f8);
  }
  piVar1 = DAT_0050b5b0;
  DAT_0050b5b8 = param_1;
  if (DAT_0050b5b0[3] == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
  }
  if ((param_1 < 0) || (piVar1[1] <= param_1)) {
    FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
  }
  if (*(char *)(piVar1[4] + param_1) == '\0') {
    FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
  }
  iVar2 = (**(code **)(*DAT_0050b4e4 + 0x34))
                    (DAT_0050b4e4,*(undefined4 *)(*(int *)(*piVar1 + param_1 * 4) + 0x2c));
  if (iVar2 != 0) {
    FUN_0045ea60(iVar2);
    FUN_00463cf0((byte *)s__s__d___D3DError_Setting_viewpor_0049b144);
  }
  return;
}


