
/* ==== FUN_00455ed0 @ 00455ed0 ==== 
 * signature: undefined FUN_00455ed0(void)
 * body: 00455ed0-00455f60
 */

void FUN_00455ed0(int *param_1,undefined4 param_2,int param_3)

{
  MCIERROR MVar1;
  int iStack_8;
  
  iStack_8 = param_3;
  FUN_00455884((int)param_1);
  param_1[0xb2] = 0;
  if (*(char *)((int)param_1 + 0x2ce) == '\0') {
    param_1[0xb2] = 2;
  }
  else {
    if ((char)param_1[0xb3] != '\0') {
      param_1[0xb2] = 2;
    }
    *(undefined1 *)((int)param_1 + 0x2ce) = 0;
  }
  if (*(char *)((int)param_1 + 0x2cf) != '\0') {
    if (*(char *)((int)param_1 + 0x2cd) != '\0') {
      param_1[0xb2] = param_1[0xb2] | 1;
    }
    *(undefined1 *)((int)param_1 + 0x2cf) = 0;
  }
  iStack_8 = FUN_0042d24c(param_1);
  MVar1 = mciSendCommandA((uint)*(ushort *)((int)param_1 + 0x2d2),0x808,param_1[0xb2],
                          (DWORD_PTR)&iStack_8);
  param_1[0xb9] = MVar1;
  return;
}


