
/* ==== TCustomForm.dyn_011f @ 0043f878 ==== 
 * signature: undefined TCustomForm.dyn_011f(void)
 * body: 0043f878-0043f912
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
  pcStack_1c = thunk_FUN_004034e0;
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
      iVar2 = FUN_00437078(*(int *)(param_1 + 0x228));
      pcVar1 = pcStack_18;
    }
    pcStack_18 = pcVar1;
    if (iVar2 == 0) {
      FUN_00444400(DAT_004767ac,(uint *)0x0);
    }
    else {
      FUN_00424a94(*(undefined **)(iVar2 + 0x4c),(int *)&puStack_8);
      FUN_00444400(DAT_004767ac,puStack_8);
    }
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0043f91a;
  pcStack_1c = (code *)0x43f912;
  FUN_00403a3c((int *)&puStack_8);
  return;
}


