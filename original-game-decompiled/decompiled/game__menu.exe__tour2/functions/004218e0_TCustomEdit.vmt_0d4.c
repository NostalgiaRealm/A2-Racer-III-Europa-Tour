
/* ==== TCustomEdit.vmt_0d4 @ 004218e0 ==== 
 * signature: undefined __register TCustomEdit.vmt_0d4(int * param_1, char * param_2, int param_3)
 * body: 004218e0-00421969
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomEdit_vmt_0d4(int *param_1,char *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  int local_c;
  
  pcStack_20 = (code *)0x4218fa;
  iVar1 = (**(code **)(*param_1 + 0xc0))();
  pcStack_20 = (code *)0x421906;
  local_c = (**(code **)(*param_1 + 0xbc))();
  pcStack_20 = (code *)0x421910;
  iVar2 = FUN_0042749c((int)param_1);
  pcStack_20 = (code *)0x421916;
  piVar3 = FUN_00408328(iVar2 + 1);
  pcStack_24 = thunk_FUN_004034d0;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_20 = (code *)&stack0xfffffffc;
  iVar2 = FUN_0040833c((int)piVar3);
  FUN_004274ac((int)param_1,piVar3,iVar2);
  if (param_3 <= local_c) {
    local_c = param_3 + -1;
  }
  FUN_004081d0(param_2,(char *)((int)piVar3 + iVar1),local_c);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00421971;
  pcStack_24 = (code *)0x421969;
  FUN_00408374((int)piVar3);
  return;
}


