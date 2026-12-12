
/* ==== TScrollBox.vmt_094 @ 0043c668 ==== 
 * signature: undefined TScrollBox.vmt_094(void)
 * body: 0043c668-0043c6b5
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TScrollBox_vmt_094(int *param_1,int *param_2)

{
  TScrollingWinControl_vmt_094(param_1,param_2);
  param_2[1] = param_2[1] | *(uint *)(&DAT_00474938 + (uint)*(byte *)(param_1 + 0x80) * 4);
  if (((*PTR_DAT_00474e94 != '\0') && ((char)param_1[0x4b] != '\0')) &&
     ((char)param_1[0x80] == '\x01')) {
    param_2[1] = param_2[1] & 0xff7fffff;
    param_2[2] = param_2[2] | 0x200;
  }
  return;
}


