
/* ==== TDataObject.Destroy @ 00447bb8 ==== 
 * signature: undefined __register TDataObject.Destroy(int * param_1, char param_2)
 * body: 00447bb8-00447c62
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TDataObject_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  byte extraout_DL;
  int *in_FS_OFFSET;
  undefined4 uVar3;
  code *pcStack_120;
  code *pcStack_11c;
  undefined1 *puStack_118;
  byte local_10c [256];
  int local_c [2];
  
  local_c[0] = 0;
  puStack_118 = (undefined1 *)0x447bcd;
  piVar1 = FUN_004031bc(param_1,param_2);
  pcStack_11c = thunk_FUN_004034d0;
  pcStack_120 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&pcStack_120;
  puStack_118 = &stack0xfffffffc;
  TObject_Destroy(piVar1,extraout_DL & 0xfc);
  uVar3 = 0;
  FUN_00402dbc(*piVar1,local_10c);
  FUN_00403c4c(local_c,local_10c);
  iVar2 = (**(code **)(*DAT_00475844 + 8))(DAT_00475844,"TDataObject",local_c[0],uVar3);
  FUN_00402dbc(*piVar1,local_10c);
  FUN_00403c4c(local_c,local_10c);
  (**(code **)(*DAT_00475844 + 0xc))(DAT_00475844,"TDataObject",local_c[0]);
  *in_FS_OFFSET = iVar2 + -1;
  pcStack_120 = FUN_00447c6a;
  FUN_00403a2c(local_c);
  return;
}


