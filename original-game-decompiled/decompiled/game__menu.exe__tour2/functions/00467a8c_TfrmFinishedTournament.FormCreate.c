
/* ==== TfrmFinishedTournament.FormCreate @ 00467a8c ==== 
 * signature: undefined TfrmFinishedTournament.FormCreate(void)
 * body: 00467a8c-00467bbf
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmFinishedTournament_FormCreate(int *param_1)

{
  undefined *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  uint uVar4;
  undefined2 uStack_10;
  
  puVar1 = PTR_DAT_004740ac;
  TGameMenuScreen_FormCreate(param_1);
  iVar2 = FUN_004700b0(*(int *)PTR_DAT_00473fb0,
                       CONCAT31((int3)((uint)extraout_EDX >> 8),
                                *(undefined1 *)(*(int *)(*(int *)puVar1 + 0x48) + 4)));
  iVar2 = FUN_0046fa74(iVar2,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),7));
  FUN_004199d8(*(int **)(param_1[0xbc] + 0x118),*(undefined4 **)(iVar2 + 0x70));
  iVar2 = *(int *)(*(int *)(*(int *)puVar1 + 0x40) + 0xc);
  if (0x14 < iVar2) {
    iVar2 = 0x14;
  }
  FUN_0044e4d4(*(int *)PTR_DAT_00473d78,iVar2,*(char *)(*(int *)(*(int *)puVar1 + 0x40) + 0x15));
  FUN_0044e288(*(int *)PTR_DAT_00473d78,*(int *)(*(int *)PTR_DAT_00473d78 + 0x108),0xffffffff);
  uVar4 = 0;
  do {
    iVar2 = FUN_0046bf1c(*(int *)(*(int *)puVar1 + 0x48),uVar4);
    FUN_0046bce0(iVar2,CONCAT31((int3)((uint)extraout_EDX_01 >> 8),7),'\x01');
    piVar3 = (int *)TDataObject_vmt_000((int *)&PTR_TDataObject_vmt_000_0046a28c,'\x01');
    uStack_10 = CONCAT11(7,(char)uVar4);
    FUN_0046a824((int)piVar3,uStack_10);
    FUN_0046a864((int)piVar3,0,'\x01');
    FUN_0046a864((int)piVar3,CONCAT31((int3)((uint)extraout_EDX_02 >> 8),1),'\x01');
    FUN_0046a864((int)piVar3,CONCAT31((int3)((uint)extraout_EDX_03 >> 8),4),'\x01');
    FUN_0046a864((int)piVar3,CONCAT31((int3)((uint)extraout_EDX_04 >> 8),3),'\x01');
    FUN_0046a864((int)piVar3,CONCAT31((int3)((uint)extraout_EDX_05 >> 8),2),'\x01');
    FUN_00447ff4(*(int *)(*(int *)(*(int *)puVar1 + 0x3c) + 4),piVar3);
    FUN_0046b2b8(*(int *)(*(int *)puVar1 + 0x54),uVar4,CONCAT31((int3)((uint)extraout_ECX >> 8),7),
                 '\x01');
    uVar4 = uVar4 + 1;
  } while ((char)uVar4 != '\x03');
  iVar2 = FUN_0046c544(*(int *)puVar1);
  FUN_0046c7c4(*(int *)puVar1,iVar2 + 1000000);
  return;
}


