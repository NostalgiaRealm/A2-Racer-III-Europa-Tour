
/* ==== FUN_0046f030 @ 0046f030 ==== 
 * signature: undefined4 __cdecl FUN_0046f030(int param_1, undefined4 param_2, int param_3)
 * body: 0046f030-0046f0ce
 */

undefined4 __cdecl FUN_0046f030(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int unaff_retaddr;
  
  if (param_1 < 0x1006) {
    if (((0x1001 < param_1) || (param_1 == 4)) || ((6 < param_1 && (param_1 < 9))))
    goto LAB_0046f076;
  }
  else if (param_1 == 0x1008) goto LAB_0046f076;
  FUN_00463cf0((byte *)s__s__d____unknown_device_selected_0049f44c);
LAB_0046f076:
  iVar1 = FUN_0046ed80(param_1,0,unaff_retaddr);
  if (iVar1 != 0) {
    if ((param_3 < DAT_00510ea4) || (DAT_00510ea8 < param_3)) {
      FUN_00463cf0((byte *)s__s__d____error_setting_volume_va_0049f40c);
    }
    FUN_0046f000(param_3);
    FUN_0046efa0();
    return 0;
  }
  return 10000;
}


