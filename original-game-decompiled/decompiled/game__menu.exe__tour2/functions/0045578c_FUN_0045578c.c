
/* ==== FUN_0045578c @ 0045578c ==== 
 * signature: undefined __register FUN_0045578c(int * param_1, undefined4 param_2, int param_3)
 * body: 0045578c-0045584f
 */

void FUN_0045578c(int *param_1,undefined4 param_2,int param_3)

{
  MCIERROR MVar1;
  int local_c;
  
  if (*(short *)((int)param_1 + 0x2d2) != 0) {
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
    local_c = param_3;
    local_c = FUN_0042d23c(param_1);
    MVar1 = mciSendCommandA((uint)*(ushort *)((int)param_1 + 0x2d2),0x804,param_1[0xb2],
                            (DWORD_PTR)&local_c);
    param_1[0xb9] = MVar1;
    if (MVar1 == 0) {
      *(undefined1 *)((int)param_1 + 0x2c1) = 0;
      *(undefined2 *)((int)param_1 + 0x2d2) = 0;
      *(undefined2 *)((int)param_1 + 0x286) = 0;
      FUN_00454828(param_1);
    }
  }
  return;
}


