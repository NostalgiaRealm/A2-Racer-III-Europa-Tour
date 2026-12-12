
/* ==== TCustomEdit.vmt_0c4 @ 0042198c ==== 
 * signature: undefined __register TCustomEdit.vmt_0c4(int * param_1, int * param_2)
 * body: 0042198c-00421a19;00421a21-00421a27
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomEdit_vmt_0c4(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  puStack_1c = (undefined1 *)0x4219a3;
  iVar1 = (**(code **)(*param_1 + 0xc0))();
  puStack_1c = (undefined1 *)0x4219b0;
  uVar2 = (**(code **)(*param_1 + 0xbc))();
  puStack_1c = (undefined1 *)0x4219bd;
  FUN_00403b20(param_2,(undefined4 *)0x0,uVar2);
  if (uVar2 != 0) {
    puStack_1c = (undefined1 *)0x4219c8;
    iVar3 = FUN_004274ac((int)param_1);
    puStack_1c = (undefined1 *)0x4219ce;
    piVar4 = FUN_00408338(iVar3 + 1);
    pcStack_20 = thunk_FUN_004034e0;
    uStack_24 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_24;
    puStack_1c = &stack0xfffffffc;
    iVar3 = FUN_0040834c((int)piVar4);
    FUN_004274bc((int)param_1,piVar4,iVar3);
    FUN_00402808((undefined4 *)((int)piVar4 + iVar1),(undefined4 *)*param_2,uVar2);
    *in_FS_OFFSET = uStack_24;
    puStack_1c = (undefined1 *)0x421a21;
    pcStack_20 = (code *)0x421a19;
    FUN_00408384((int)piVar4);
    return;
  }
  return;
}


