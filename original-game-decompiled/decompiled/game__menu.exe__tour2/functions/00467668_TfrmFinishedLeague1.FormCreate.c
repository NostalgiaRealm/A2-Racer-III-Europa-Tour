
/* ==== TfrmFinishedLeague1.FormCreate @ 00467668 ==== 
 * signature: undefined TfrmFinishedLeague1.FormCreate(void)
 * body: 00467668-00467796
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmFinishedLeague1_FormCreate(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 extraout_EDX;
  undefined4 unaff_EBX;
  uint uVar4;
  
  TGameMenuScreen_FormCreate(param_1);
  *(undefined1 *)(param_1 + 0xbd) = *(undefined1 *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x48) + 4);
  iVar1 = *(int *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x40) + 0xc);
  if (0x14 < iVar1) {
    iVar1 = 0x14;
  }
  FUN_0044e4d4(*(int *)PTR_DAT_00473d78,iVar1,
               *(char *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x40) + 0x15));
  if ((char)param_1[0xbd] == '\0') {
    FUN_0044e288(*(int *)PTR_DAT_00473d78,*(int *)(*(int *)PTR_DAT_00473d78 + 0x100),0xffffffff);
  }
  else if ((char)param_1[0xbd] == '\x01') {
    FUN_0044e288(*(int *)PTR_DAT_00473d78,*(int *)(*(int *)PTR_DAT_00473d78 + 0x104),0xffffffff);
  }
  uVar4 = CONCAT31((int3)((uint)unaff_EBX >> 8),(char)param_1[0xbd]) + 1;
  FUN_0046bfd4(*(int *)(*(int *)PTR_DAT_004740ac + 0x48),uVar4,'\x01');
  piVar2 = (int *)TDataObject_vmt_000((int *)&PTR_TDataObject_vmt_000_0046a28c,'\x01');
  FUN_0046a824((int)piVar2,(ushort)uVar4 & 0xff);
  FUN_00447ff4(*(int *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x3c) + 4),piVar2);
  iVar1 = *(int *)(*(int *)PTR_DAT_004740ac + 0x3c);
  iVar3 = FUN_00448244(*(undefined4 *)(iVar1 + 4),piVar2);
  FUN_0046a9b0(iVar1,iVar3);
  iVar1 = FUN_0046a798((int)piVar2,extraout_EDX);
  FUN_004199d8(*(int **)(param_1[0xbc] + 0x118),*(undefined4 **)(iVar1 + 0x70));
  return;
}


