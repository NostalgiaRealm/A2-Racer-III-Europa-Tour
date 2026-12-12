
/* ==== TCustomEdit.vmt_094 @ 00421a28 ==== 
 * signature: undefined __register TCustomEdit.vmt_094(int * param_1, int * param_2)
 * body: 00421a28-00421adb
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomEdit_vmt_094(int *param_1,int *param_2)

{
  TWinControl_vmt_094(param_1,param_2);
  FUN_0042a458(param_1,(int)param_2,(LPCSTR)FUN_00421adc);
  param_2[1] = param_2[1] | 0xc0U | *(uint *)(&DAT_00474600 + (uint)*(byte *)(param_1 + 0x7c) * 4) |
               *(uint *)(&DAT_00474618 + (uint)(*(char *)((int)param_1 + 0x1f1) != '\0') * 4) |
               *(uint *)(&DAT_00474620 + (uint)*(byte *)((int)param_1 + 0x1f2) * 4) |
               *(uint *)(&DAT_00474628 + (uint)*(byte *)((int)param_1 + 0x1f7) * 4) |
               *(uint *)(&DAT_00474634 + (uint)*(byte *)((int)param_1 + 0x1f5) * 4) |
               *(uint *)(&DAT_0047463c + (uint)*(byte *)((int)param_1 + 0x1f6) * 4);
  if (((*PTR_DAT_00474e94 != '\0') && ((char)param_1[0x4b] != '\0')) &&
     ((char)param_1[0x7c] == '\x01')) {
    param_2[1] = param_2[1] & 0xff7fffff;
    param_2[2] = param_2[2] | 0x200;
  }
  return;
}


