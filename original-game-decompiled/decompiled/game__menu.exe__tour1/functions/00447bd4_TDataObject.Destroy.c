
/* ==== TDataObject.Destroy @ 00447bd4 ==== 
 * signature: undefined __register TDataObject.Destroy(int * param_1, char param_2)
 * body: 00447bd4-00447c87
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TDataObject_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  uint uVar2;
  byte extraout_DL;
  int *in_FS_OFFSET;
  undefined4 uVar3;
  code *pcStack_120;
  code *pcStack_11c;
  undefined1 *puStack_118;
  byte local_10c [256];
  int local_c [2];
  
  local_c[0] = 0;
  puStack_118 = (undefined1 *)0x447be9;
  piVar1 = FUN_004031cc(param_1,param_2);
  pcStack_11c = thunk_FUN_004034e0;
  pcStack_120 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&pcStack_120;
  puStack_118 = &stack0xfffffffc;
  TObject_Destroy(piVar1,extraout_DL & 0xfc);
  uVar3 = 0;
  FUN_00402dcc(*piVar1,local_10c);
  FUN_00403c5c(local_c,local_10c);
  uVar2 = (**(code **)(*DAT_00476844 + 8))(DAT_00476844,"TDataObject",local_c[0],uVar3);
  if (SBORROW4(uVar2,1)) {
    thunk_FUN_00402738(uVar2);
  }
  FUN_00402dcc(*piVar1,local_10c);
  FUN_00403c5c(local_c,local_10c);
  (**(code **)(*DAT_00476844 + 0xc))(DAT_00476844,"TDataObject",local_c[0]);
  *in_FS_OFFSET = uVar2 - 1;
  pcStack_120 = FUN_00447c8f;
  FUN_00403a3c(local_c);
  return;
}


