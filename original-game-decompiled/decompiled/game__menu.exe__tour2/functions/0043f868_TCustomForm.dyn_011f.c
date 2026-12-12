
/* ==== TCustomForm.dyn_011f @ 0043f868 ==== 
 * signature: undefined TCustomForm.dyn_011f(void)
 * body: 0043f868-0043f902
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomForm_dyn_011f(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  uint *puStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  puStack_8 = (uint *)0x0;
  pcStack_1c = thunk_FUN_004034d0;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (*(int *)(param_1 + 0x228) != 0) {
    iVar2 = 0;
    if ((*(short *)(param_2 + 6) != -1) ||
       (pcVar1 = (code *)&stack0xfffffffc, *(short *)(param_2 + 4) != 0)) {
      pcVar1 = (code *)&stack0xfffffffc;
      if ((*(byte *)(param_2 + 6) & 0x10) != 0) {
        GetSubMenu(*(HMENU *)(param_2 + 8),(uint)*(ushort *)(param_2 + 4));
        pcVar1 = pcStack_18;
      }
      pcStack_18 = pcVar1;
      iVar2 = FUN_00437068(*(int *)(param_1 + 0x228));
      pcVar1 = pcStack_18;
    }
    pcStack_18 = pcVar1;
    if (iVar2 == 0) {
      FUN_004443f0(DAT_004757ac,(uint *)0x0);
    }
    else {
      FUN_00424a84(*(undefined **)(iVar2 + 0x4c),(int *)&puStack_8);
      FUN_004443f0(DAT_004757ac,puStack_8);
    }
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0043f90a;
  pcStack_1c = (code *)0x43f902;
  FUN_00403a2c((int *)&puStack_8);
  return;
}


