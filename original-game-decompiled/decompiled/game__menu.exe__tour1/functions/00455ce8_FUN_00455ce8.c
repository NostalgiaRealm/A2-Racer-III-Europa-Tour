
/* ==== FUN_00455ce8 @ 00455ce8 ==== 
 * signature: undefined __register FUN_00455ce8(int * param_1)
 * body: 00455ce8-00455df6
 */

void FUN_00455ce8(int *param_1)

{
  int iVar1;
  int iVar2;
  MCIERROR MVar3;
  int local_14;
  int local_10;
  int local_c;
  
  FUN_00455884((int)param_1);
  if (*(char *)((int)param_1 + 0x2fe) != '\0') {
    iVar1 = FUN_00456c28((int)param_1);
    iVar2 = FUN_00456b54((int)param_1);
    if (((iVar1 == iVar2) && ((char)param_1[0xb4] == '\0')) &&
       (*(char *)((int)param_1 + 0x2d1) == '\0')) {
      FUN_004566cc((int)param_1);
    }
  }
  param_1[0xb2] = 0;
  if (*(char *)((int)param_1 + 0x2cf) == '\0') {
    param_1[0xb2] = 1;
  }
  else {
    if (*(char *)((int)param_1 + 0x2cd) != '\0') {
      param_1[0xb2] = 1;
    }
    *(undefined1 *)((int)param_1 + 0x2cf) = 0;
  }
  if (*(char *)((int)param_1 + 0x2ce) != '\0') {
    if ((char)param_1[0xb3] != '\0') {
      param_1[0xb2] = param_1[0xb2] | 2;
    }
    *(undefined1 *)((int)param_1 + 0x2ce) = 0;
  }
  if ((char)param_1[0xb4] != '\0') {
    param_1[0xb2] = param_1[0xb2] | 4;
    local_10 = param_1[0xb7];
    *(undefined1 *)(param_1 + 0xb4) = 0;
  }
  if (*(char *)((int)param_1 + 0x2d1) != '\0') {
    param_1[0xb2] = param_1[0xb2] | 8;
    local_c = param_1[0xb6];
    *(undefined1 *)((int)param_1 + 0x2d1) = 0;
  }
  local_14 = FUN_0042d24c(param_1);
  MVar3 = mciSendCommandA((uint)*(ushort *)((int)param_1 + 0x2d2),0x806,param_1[0xb2],
                          (DWORD_PTR)&local_14);
  param_1[0xb9] = MVar3;
  return;
}


