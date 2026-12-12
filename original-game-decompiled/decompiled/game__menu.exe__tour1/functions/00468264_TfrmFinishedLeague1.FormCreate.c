
/* ==== TfrmFinishedLeague1.FormCreate @ 00468264 ==== 
 * signature: undefined TfrmFinishedLeague1.FormCreate(void)
 * body: 00468264-0046839d
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmFinishedLeague1_FormCreate(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 extraout_EDX;
  uint uVar7;
  
  TGameMenuScreen_FormCreate(param_1);
  *(undefined1 *)(param_1 + 0xbd) = *(undefined1 *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x48) + 4);
  iVar2 = *(int *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x40) + 0xc);
  if (0x14 < iVar2) {
    iVar2 = 0x14;
  }
  uVar3 = FUN_0044e6b8(*(int *)PTR_DAT_00474d78,iVar2,
                       *(char *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x40) + 0x15));
  cVar1 = (char)param_1[0xbd] + -1;
  uVar4 = CONCAT31((int3)((uint)uVar3 >> 8),cVar1);
  if ((char)param_1[0xbd] == '\0') {
    uVar4 = FUN_0044e454(*(int *)PTR_DAT_00474d78,*(int *)(*(int *)PTR_DAT_00474d78 + 0x100),
                         0xffffffff);
  }
  else if (cVar1 == '\0') {
    uVar4 = FUN_0044e454(*(int *)PTR_DAT_00474d78,*(int *)(*(int *)PTR_DAT_00474d78 + 0x104),
                         0xffffffff);
  }
  uVar7 = *(byte *)(param_1 + 0xbd) + 1;
  if (SCARRY4((uint)*(byte *)(param_1 + 0xbd),1)) {
    thunk_FUN_00402738(uVar4);
  }
  FUN_0046cd18(*(int *)(*(int *)PTR_DAT_004750ac + 0x48),uVar7,'\x01');
  piVar5 = (int *)TDataObject_vmt_000((int *)&PTR_TDataObject_vmt_000_0046af50,'\x01');
  FUN_0046b4e8((int)piVar5,(ushort)uVar7 & 0xff);
  FUN_00448030(*(int *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x3c) + 4),piVar5);
  iVar2 = *(int *)(*(int *)PTR_DAT_004750ac + 0x3c);
  iVar6 = FUN_00448290(*(undefined4 *)(iVar2 + 4),piVar5);
  FUN_0046b674(iVar2,iVar6);
  iVar2 = FUN_0046b45c((int)piVar5,extraout_EDX);
  FUN_004199e8(*(int **)(param_1[0xbc] + 0x118),*(undefined4 **)(iVar2 + 0x70));
  return;
}


