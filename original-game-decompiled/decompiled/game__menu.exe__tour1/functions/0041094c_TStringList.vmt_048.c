
/* ==== TStringList.vmt_048 @ 0041094c ==== 
 * signature: undefined __register TStringList.vmt_048(int * param_1, int param_2, int param_3)
 * body: 0041094c-004109da
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringList_vmt_048(int *param_1,int param_2,int param_3)

{
  code *pcVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  byte *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (byte *)0x0;
  pcStack_1c = thunk_FUN_004034e0;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if ((param_2 < 0) || (pcVar1 = (code *)&stack0xfffffffc, param_1[4] <= param_2)) {
    FUN_00405104((undefined4 *)PTR_PTR_00474fcc,(int *)&local_8);
    FUN_0040fdb0(param_1,local_8,param_2);
    pcVar1 = pcStack_18;
  }
  pcStack_18 = pcVar1;
  if ((param_3 < 0) || (param_1[4] <= param_3)) {
    FUN_00405104((undefined4 *)PTR_PTR_00474fcc,(int *)&local_8);
    FUN_0040fdb0(param_1,local_8,param_3);
  }
  (**(code **)(*param_1 + 0x74))();
  FUN_004109e8((int)param_1,param_2,param_3);
  (**(code **)(*param_1 + 0x70))();
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004109e2;
  pcStack_1c = (code *)0x4109da;
  FUN_00403a3c((int *)&local_8);
  return;
}


