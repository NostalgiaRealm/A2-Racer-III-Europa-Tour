
/* ==== FUN_004458c0 @ 004458c0 ==== 
 * signature: int __cdecl FUN_004458c0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10, undefined4 param_11, int param_12, undefined4 param_13)
 * body: 004458c0-004459e8
 */

int __cdecl
FUN_004458c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,int param_12,
            undefined4 param_13)

{
  int iVar1;
  
  iVar1 = DAT_004e40e8;
  if (DAT_004e40ec == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_new__s__d__00487d28);
    iVar1 = DAT_004e40e8;
  }
  for (; iVar1 < DAT_004e40e4; iVar1 = iVar1 + 1) {
    if (*(char *)(DAT_004e40f0 + iVar1) == '\0') goto LAB_004459da;
  }
  iVar1 = 0;
  if (0 < DAT_004e40e8) {
    do {
      if (*(char *)(DAT_004e40f0 + iVar1) == '\0') goto LAB_004459da;
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_004e40e8);
  }
  FUN_00463cf0((byte *)s__s__d____T_ARRAY__new_array__s_0_00487cdc);
  iVar1 = -1;
LAB_00445953:
  FUN_00463b40((byte *)s_Adding_main_object___d__004975f0);
  FUN_00463b40((byte *)s_mesh__d_texture__d_004975d8);
  FUN_00445c00((void *)(DAT_004e40e0 + iVar1 * 0xc4),iVar1,param_2,param_3,param_4,param_5,param_6,
               param_7,param_8,param_9,param_10,param_11,param_12,param_13);
  return iVar1;
LAB_004459da:
  *(undefined1 *)(DAT_004e40f0 + iVar1) = 1;
  DAT_004e40e8 = iVar1;
  goto LAB_00445953;
}


