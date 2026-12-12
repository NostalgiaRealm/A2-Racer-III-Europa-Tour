
/* ==== TControlCanvas.vmt_014 @ 004262a8 ==== 
 * signature: undefined __register TControlCanvas.vmt_014(int * param_1)
 * body: 004262a8-0042632c;00426334-0042634d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TControlCanvas_vmt_014(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  
  if (param_1[0x15] == 0) {
    puStack_10 = (undefined1 *)0x4262c1;
    TCanvas_vmt_014();
  }
  else {
    if (param_1[0x16] == 0) {
      puStack_10 = (undefined1 *)0x4262d9;
      puVar1 = (undefined4 *)FUN_0040f5e8(DAT_00476768);
      pcStack_14 = thunk_FUN_004034e0;
      uStack_18 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_18;
      puStack_10 = &stack0xfffffffc;
      if (3 < (int)puVar1[2]) {
        puStack_10 = &stack0xfffffffc;
        FUN_00426114();
      }
      iVar2 = (**(code **)(*(int *)param_1[0x15] + 0x48))((int *)param_1[0x15],param_1 + 0x17);
      param_1[0x16] = iVar2;
      FUN_0040f010(puVar1,param_1);
      *in_FS_OFFSET = uStack_18;
      puStack_10 = (undefined1 *)0x426334;
      pcStack_14 = (code *)0x42632c;
      FUN_0040f64c(DAT_00476768);
      return;
    }
    puStack_10 = (undefined1 *)0x426342;
    FUN_00417ae8(param_1,param_1[0x16]);
    puStack_10 = (undefined1 *)0x42634a;
    FUN_0042639c((int)param_1);
  }
  return;
}


