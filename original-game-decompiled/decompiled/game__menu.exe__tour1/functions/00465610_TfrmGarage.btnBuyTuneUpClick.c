
/* ==== TfrmGarage.btnBuyTuneUpClick @ 00465610 ==== 
 * signature: undefined TfrmGarage.btnBuyTuneUpClick(void)
 * body: 00465610-0046573c
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmGarage_btnBuyTuneUpClick(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  int extraout_EDX_03;
  
  if (*(char *)(param_1 + 0x378) == '\x02') {
    iVar2 = FUN_004651ac(param_1);
    iVar2 = FUN_0046b608(*(int *)(param_1 + 0x380),iVar2);
    cVar1 = FUN_0046b478(iVar2,0);
    if (cVar1 == '\0') {
      FUN_0044e454(*(int *)PTR_DAT_00474d78,*(int *)(*(int *)PTR_DAT_00474d78 + 0xf0),0xffffffff);
      FUN_0044f148(*(uint **)(PTR_DAT_00474f60 + 0xfc),*PTR_DAT_00475070,1);
      goto LAB_004657ec;
    }
  }
  iVar2 = FUN_004651ac(param_1);
  iVar2 = FUN_0046b608(*(int *)(param_1 + 0x380),iVar2);
  iVar2 = FUN_0046b45c(iVar2,extraout_EDX);
  iVar2 = FUN_00470570(iVar2,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),
                                      *(undefined1 *)(param_1 + 0x378)));
  if (*(int *)(param_1 + 0x374) < *(int *)(iVar2 + 0x28)) {
    FUN_0044f148(*(uint **)(PTR_DAT_00474f60 + 0x10),*PTR_DAT_00475070,1);
  }
  else {
    iVar2 = FUN_004651ac(param_1);
    iVar2 = FUN_0046b608(*(int *)(param_1 + 0x380),iVar2);
    iVar2 = FUN_0046b45c(iVar2,extraout_EDX_01);
    uVar3 = FUN_00470570(iVar2,CONCAT31((int3)((uint)extraout_EDX_02 >> 8),
                                        *(undefined1 *)(param_1 + 0x378)));
    iVar2 = *(int *)(param_1 + 0x374) - *(int *)(uVar3 + 0x28);
    if (SBORROW4(*(int *)(param_1 + 0x374),*(int *)(uVar3 + 0x28))) {
      thunk_FUN_00402738(uVar3);
      iVar2 = extraout_EDX_03;
    }
    FUN_004652f4(param_1,iVar2);
    iVar2 = FUN_004651ac(param_1);
    uVar4 = FUN_0046b608(*(int *)(param_1 + 0x380),iVar2);
    FUN_0046b528(uVar4,*(undefined1 *)(param_1 + 0x378),1);
    *(undefined1 *)(param_1 + 0x398) = 0;
    switch(*(undefined1 *)(param_1 + 0x378)) {
    case 0:
      FUN_0044e454(*(int *)PTR_DAT_00474d78,*(int *)(*(int *)PTR_DAT_00474d78 + 0xdc),0xffffffff);
      break;
    case 1:
      FUN_0044e454(*(int *)PTR_DAT_00474d78,*(int *)(*(int *)PTR_DAT_00474d78 + 0x10c),0xffffffff);
      break;
    case 2:
      FUN_0044e454(*(int *)PTR_DAT_00474d78,*(int *)(*(int *)PTR_DAT_00474d78 + 0xe8),0xffffffff);
      break;
    case 3:
      FUN_0044e454(*(int *)PTR_DAT_00474d78,*(int *)(*(int *)PTR_DAT_00474d78 + 0xe4),0xffffffff);
      break;
    case 4:
      FUN_0044e454(*(int *)PTR_DAT_00474d78,*(int *)(*(int *)PTR_DAT_00474d78 + 0xe0),0xffffffff);
    }
  }
LAB_004657ec:
  FUN_00465900(param_1);
  return;
}


