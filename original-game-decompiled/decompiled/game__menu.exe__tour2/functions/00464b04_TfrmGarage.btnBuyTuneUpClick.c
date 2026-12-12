
/* ==== TfrmGarage.btnBuyTuneUpClick @ 00464b04 ==== 
 * signature: undefined __register TfrmGarage.btnBuyTuneUpClick(int param_1)
 * body: 00464b04-00464c30;00464c45-00464ce1
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmGarage_btnBuyTuneUpClick(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  
  if (*(char *)(param_1 + 0x378) == '\x02') {
    iVar2 = FUN_004646dc(param_1);
    iVar2 = FUN_0046a944(*(int *)(param_1 + 0x380),iVar2);
    cVar1 = FUN_0046a7b4(iVar2,0);
    if (cVar1 == '\0') {
      FUN_0044e288(*(int *)PTR_DAT_00473d78,*(int *)(*(int *)PTR_DAT_00473d78 + 0xf0),0xffffffff);
      FUN_0044ef44(*(uint **)(PTR_DAT_00473f60 + 0xfc),*PTR_DAT_00474070,1);
      goto switchD_00464c2a_default;
    }
  }
  iVar2 = FUN_004646dc(param_1);
  iVar2 = FUN_0046a944(*(int *)(param_1 + 0x380),iVar2);
  iVar2 = FUN_0046a798(iVar2,extraout_EDX);
  iVar2 = FUN_0046f800(iVar2,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),
                                      *(undefined1 *)(param_1 + 0x378)));
  if (*(int *)(param_1 + 0x374) < *(int *)(iVar2 + 0x28)) {
    FUN_0044ef44(*(uint **)(PTR_DAT_00473f60 + 0x10),*PTR_DAT_00474070,1);
  }
  else {
    iVar2 = FUN_004646dc(param_1);
    iVar2 = FUN_0046a944(*(int *)(param_1 + 0x380),iVar2);
    iVar2 = FUN_0046a798(iVar2,extraout_EDX_01);
    iVar2 = FUN_0046f800(iVar2,CONCAT31((int3)((uint)extraout_EDX_02 >> 8),
                                        *(undefined1 *)(param_1 + 0x378)));
    FUN_00464820(param_1,*(int *)(param_1 + 0x374) - *(int *)(iVar2 + 0x28));
    iVar2 = FUN_004646dc(param_1);
    iVar2 = FUN_0046a944(*(int *)(param_1 + 0x380),iVar2);
    FUN_0046a864(iVar2,CONCAT31((int3)((uint)extraout_EDX_03 >> 8),*(undefined1 *)(param_1 + 0x378))
                 ,'\x01');
    *(undefined1 *)(param_1 + 0x398) = 0;
    switch(*(undefined1 *)(param_1 + 0x378)) {
    case 0:
      FUN_0044e288(*(int *)PTR_DAT_00473d78,*(int *)(*(int *)PTR_DAT_00473d78 + 0xdc),0xffffffff);
      break;
    case 1:
      FUN_0044e288(*(int *)PTR_DAT_00473d78,*(int *)(*(int *)PTR_DAT_00473d78 + 0x10c),0xffffffff);
      break;
    case 2:
      FUN_0044e288(*(int *)PTR_DAT_00473d78,*(int *)(*(int *)PTR_DAT_00473d78 + 0xe8),0xffffffff);
      break;
    case 3:
      FUN_0044e288(*(int *)PTR_DAT_00473d78,*(int *)(*(int *)PTR_DAT_00473d78 + 0xe4),0xffffffff);
      break;
    case 4:
      FUN_0044e288(*(int *)PTR_DAT_00473d78,*(int *)(*(int *)PTR_DAT_00473d78 + 0xe0),0xffffffff);
    }
  }
switchD_00464c2a_default:
  FUN_00464dcc(param_1);
  return;
}


