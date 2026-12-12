
/* ==== TfrmHallOfFameBase.FormShow @ 00462194 ==== 
 * signature: undefined __register TfrmHallOfFameBase.FormShow(int param_1)
 * body: 00462194-004622cd
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmHallOfFameBase_FormShow(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EDX;
  undefined3 uVar5;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined4 uVar4;
  
  TGameMenuScreen_FormShow();
  FUN_00403a80((int *)(param_1 + 800),
               *(undefined4 **)(*(int *)(*(int *)PTR_DAT_00473d78 + 0x118) + 0x10));
  *(undefined4 *)(param_1 + 0x318) = 0xffffffff;
  cVar1 = *PTR_DAT_00473ce0;
  uVar5 = (undefined3)((uint)extraout_EDX >> 8);
  if (cVar1 == '\0') {
    FUN_00462180(param_1,CONCAT31(uVar5,*(undefined1 *)
                                         (*(int *)(*(int *)PTR_DAT_004740ac + 0x4c) + 5)));
    FUN_004620d8(param_1,*(int *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x4c) + 8));
    uVar4 = extraout_EDX_03;
  }
  else if (cVar1 == '\x01') {
    FUN_00462180(param_1,CONCAT31(uVar5,*(undefined1 *)
                                         (*(int *)(*(int *)PTR_DAT_004740ac + 0x50) + 5)));
    FUN_004620d8(param_1,*(int *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x50) + 8));
    uVar4 = extraout_EDX_04;
  }
  else {
    uVar4 = extraout_EDX;
    if (cVar1 == '\x02') {
      FUN_00462180(param_1,CONCAT31(uVar5,*(undefined1 *)
                                           (*(int *)(*(int *)PTR_DAT_004740ac + 0x48) + 4)));
      iVar2 = FUN_0046bf1c(*(int *)(*(int *)PTR_DAT_004740ac + 0x48),
                           CONCAT31((int3)((uint)extraout_EDX_00 >> 8),
                                    *(undefined1 *)(param_1 + 0x31c)));
      iVar2 = *(int *)(iVar2 + 8);
      iVar3 = FUN_004700b0(*(int *)PTR_DAT_00473fb0,
                           CONCAT31((int3)((uint)extraout_EDX_01 >> 8),
                                    *(undefined1 *)(param_1 + 0x31c)));
      iVar2 = FUN_0046fa44(iVar3,iVar2);
      FUN_004620d8(param_1,iVar2);
      uVar4 = extraout_EDX_02;
    }
  }
  cVar1 = *(char *)(param_1 + 0x31c);
  if (cVar1 == '\0') {
    (**(code **)(**(int **)(param_1 + 0x2e8) + 0xbc))(*(int **)(param_1 + 0x2e8),1);
    uVar4 = extraout_EDX_05;
  }
  else if (cVar1 == '\x01') {
    (**(code **)(**(int **)(param_1 + 0x2ec) + 0xbc))(*(int **)(param_1 + 0x2ec),1);
    uVar4 = extraout_EDX_06;
  }
  else if (cVar1 == '\x02') {
    (**(code **)(**(int **)(param_1 + 0x2f0) + 0xbc))(*(int **)(param_1 + 0x2f0),1);
    uVar4 = extraout_EDX_07;
  }
  FUN_00462118(param_1,uVar4);
  return;
}


