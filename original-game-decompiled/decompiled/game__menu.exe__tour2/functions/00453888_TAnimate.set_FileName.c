
/* ==== TAnimate.set_FileName @ 00453888 ==== 
 * signature: undefined __register TAnimate.set_FileName(int * param_1, undefined4 * param_2)
 * body: 00453888-00453953;0045396e-00453991
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TAnimate_set_FileName(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_44;
  code *pcStack_40;
  undefined1 *puStack_3c;
  undefined4 local_38;
  code *pcStack_34;
  code *pcStack_30;
  int local_20 [5];
  undefined4 *local_c;
  int *local_8;
  
  pcStack_30 = (code *)0x45389f;
  local_c = param_2;
  local_8 = param_1;
  FUN_00403e5c((int)param_2);
  pcStack_30 = (code *)0x4538ad;
  FUN_004041a0((int)local_20,(int)&DAT_00453030);
  pcStack_34 = thunk_FUN_004034d0;
  local_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &local_38;
  puStack_3c = (undefined1 *)0x4538cc;
  pcStack_30 = (code *)&stack0xfffffffc;
  iVar1 = FUN_004079f0((undefined *)local_8[0x7c],(undefined *)local_c);
  if (iVar1 != 0) {
    puStack_3c = (undefined1 *)0x4538df;
    FUN_0045356c((int)local_8,local_20);
    pcStack_40 = thunk_FUN_004032c8;
    uStack_44 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_44;
    puStack_3c = &stack0xfffffffc;
    FUN_00403a80(local_8 + 0x7c,local_c);
    *(undefined1 *)((int)local_8 + 0x1f5) = 0;
    local_8[0x83] = 0;
    FUN_00403a2c(local_8 + 0x85);
    local_8[0x84] = 0;
    if (local_8[0x7c] == 0) {
      FUN_004539a0(local_8,'\0');
    }
    else {
      FUN_00453c20(local_8);
    }
    *in_FS_OFFSET = uStack_44;
  }
  *in_FS_OFFSET = local_38;
  pcStack_30 = FUN_00453999;
  pcStack_34 = (code *)0x453989;
  FUN_0040426c((int)local_20,(int)&DAT_00453030);
  pcStack_34 = (code *)0x453991;
  FUN_00403a2c((int *)&local_c);
  return;
}


