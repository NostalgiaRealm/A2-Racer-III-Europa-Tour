
/* ==== FUN_00455538 @ 00455538 ==== 
 * signature: undefined __register FUN_00455538(int * param_1, undefined4 param_2, int param_3)
 * body: 00455538-00455776
 */

void FUN_00455538(int *param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  char cVar2;
  MCIERROR MVar3;
  int *piVar4;
  int iVar5;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_40;
  code *pcStack_3c;
  code *pcStack_38;
  undefined4 *local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined2 local_14;
  undefined *local_10;
  undefined *local_c;
  
  pcStack_38 = (code *)&stack0xfffffffc;
  local_2c = (undefined4 *)0x0;
  pcStack_3c = thunk_FUN_004034d0;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  pcVar1 = (code *)&stack0xfffffffc;
  if (*(char *)((int)param_1 + 0x2c1) != '\0') {
    FUN_0045578c(param_1,0,param_3);
    pcVar1 = pcStack_38;
  }
  pcStack_38 = pcVar1;
  local_18 = 0;
  if (*(byte *)(param_1 + 0xb5) != 0) {
    local_10 = (&PTR_DAT_00473bac)[*(byte *)(param_1 + 0xb5) & 0x7f];
  }
  local_c = FUN_00403e6c((undefined *)param_1[0xbe]);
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
  param_1[0xb2] = param_1[0xb2] | 0x200;
  if ((char)param_1[0xb5] != '\0') {
    param_1[0xb2] = param_1[0xb2] | 0x2000;
  }
  if (*(char *)((int)param_1 + 0x2ff) != '\0') {
    param_1[0xb2] = param_1[0xb2] | 0x100;
  }
  local_18 = FUN_0042d23c(param_1);
  MVar3 = mciSendCommandA(0,0x803,param_1[0xb2],(DWORD_PTR)&local_18);
  param_1[0xb9] = MVar3;
  if (MVar3 == 0) {
    *(undefined1 *)((int)param_1 + 0x2c1) = 1;
    *(undefined2 *)((int)param_1 + 0x2d2) = local_14;
    iVar5 = FUN_004566c0((int)param_1);
    param_1[0xb8] = iVar5 / 10;
    FUN_00456528((int)param_1);
    if (*(char *)((int)param_1 + 0x2c7) != '\0') {
      TMediaPlayer_set_Display((int)param_1,(int *)param_1[0xbb]);
      FUN_004564d0((int)param_1,&local_28);
      param_1[0xbc] = local_20 - local_28;
      param_1[0xbd] = local_1c - local_24;
    }
    if (((char)param_1[0xb5] == '\x02') || ((char)param_1[0xb5] == '\v')) {
      FUN_004562dc((int)param_1,10);
    }
    *(undefined2 *)((int)param_1 + 0x286) = 0x18;
    if ((char)param_1[0xb1] != '\0') {
      *(ushort *)((int)param_1 + 0x286) = *(ushort *)((int)param_1 + 0x286) | 0x60;
    }
    if (*(char *)((int)param_1 + 0x2c3) != '\0') {
      *(ushort *)((int)param_1 + 0x286) = *(ushort *)((int)param_1 + 0x286) | 1;
    }
    if (*(char *)((int)param_1 + 0x2c6) != '\0') {
      *(ushort *)((int)param_1 + 0x286) = *(ushort *)((int)param_1 + 0x286) | 0x80;
    }
    if (*(char *)((int)param_1 + 0x2c5) != '\0') {
      *(ushort *)((int)param_1 + 0x286) = *(ushort *)((int)param_1 + 0x286) | 0x100;
    }
    cVar2 = FUN_00456750((int)param_1);
    if (cVar2 == '\x02') {
      FUN_0040304c(param_1,0,extraout_ECX);
    }
    FUN_00454828(param_1);
  }
  else {
    FUN_0045681c((int)param_1,(int *)&local_2c);
    piVar4 = FUN_0040aba0((int *)&DAT_00453f38,'\x01',local_2c);
    FUN_00403508(piVar4);
  }
  *in_FS_OFFSET = uStack_40;
  pcStack_38 = FUN_0045577e;
  pcStack_3c = (code *)0x455776;
  FUN_00403a2c((int *)&local_2c);
  return;
}


