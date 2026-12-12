
/* ==== TDaviWave.set_Filename @ 00449518 ==== 
 * signature: undefined __register TDaviWave.set_Filename(int param_1, uint * param_2)
 * body: 00449518-00449582
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviWave_set_Filename(int param_1,uint *param_2)

{
  undefined4 *in_FS_OFFSET;
  bool bVar1;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  uint *local_8;
  
  pcStack_10 = (code *)0x44952a;
  local_8 = param_2;
  FUN_00403e6c((int)param_2);
  bVar1 = true;
  pcStack_14 = thunk_FUN_004034e0;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  FUN_00403dc8(*(uint **)(param_1 + 0x24),local_8);
  if (!bVar1) {
    FUN_00403a90((int *)(param_1 + 0x24),local_8);
    if ((*(byte *)(param_1 + 0x20) & 1) == 0) {
      FUN_004495d0(param_1);
      if (local_8 != (uint *)0x0) {
        FUN_004496f8(param_1,(undefined *)local_8);
      }
    }
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0044958a;
  pcStack_14 = (code *)0x449582;
  FUN_00403a3c((int *)&local_8);
  return;
}


