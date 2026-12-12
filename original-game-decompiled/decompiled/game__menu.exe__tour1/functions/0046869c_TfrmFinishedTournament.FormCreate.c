
/* ==== TfrmFinishedTournament.FormCreate @ 0046869c ==== 
 * signature: undefined TfrmFinishedTournament.FormCreate(void)
 * body: 0046869c-004687d6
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
  int extraout_EDX_02;
  uint uVar4;
  undefined2 uStack_10;
  
  puVar1 = PTR_DAT_004750ac;
  TGameMenuScreen_FormCreate(param_1);
  iVar2 = FUN_00470e20(*(int *)PTR_DAT_00474fb0,
                       CONCAT31((int3)((uint)extraout_EDX >> 8),
                                *(undefined1 *)(*(int *)(*(int *)puVar1 + 0x48) + 4)));
  iVar2 = FUN_004707e4(iVar2,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),7));
  FUN_004199e8(*(int **)(param_1[0xbc] + 0x118),*(undefined4 **)(iVar2 + 0x70));
  iVar2 = *(int *)(*(int *)(*(int *)puVar1 + 0x40) + 0xc);
  if (0x14 < iVar2) {
    iVar2 = 0x14;
  }
  FUN_0044e6b8(*(int *)PTR_DAT_00474d78,iVar2,*(char *)(*(int *)(*(int *)puVar1 + 0x40) + 0x15));
  FUN_0044e454(*(int *)PTR_DAT_00474d78,*(int *)(*(int *)PTR_DAT_00474d78 + 0x108),0xffffffff);
  uVar4 = 0;
  do {
    iVar2 = FUN_0046cc60(*(int *)(*(int *)puVar1 + 0x48),uVar4);
    FUN_0046ca24(iVar2,CONCAT31((int3)((uint)extraout_EDX_01 >> 8),7),'\x01');
    piVar3 = (int *)TDataObject_vmt_000((int *)&PTR_TDataObject_vmt_000_0046af50,'\x01');
    uStack_10 = CONCAT11(7,(char)uVar4);
    FUN_0046b4e8((int)piVar3,uStack_10);
    FUN_0046b528(piVar3,0,1);
    FUN_0046b528(piVar3,1,1);
    FUN_0046b528(piVar3,4,1);
    FUN_0046b528(piVar3,3,1);
    FUN_0046b528(piVar3,2,1);
    FUN_00448030(*(int *)(*(int *)(*(int *)puVar1 + 0x3c) + 4),piVar3);
    FUN_0046bf9c(*(int *)(*(int *)puVar1 + 0x54),uVar4,CONCAT31((int3)((uint)extraout_ECX >> 8),7),1
                );
    uVar4 = uVar4 + 1;
  } while ((char)uVar4 != '\x03');
  uVar4 = FUN_0046d2a0(*(int *)puVar1);
  iVar2 = uVar4 + 1000000;
  if (SCARRY4(uVar4,1000000)) {
    thunk_FUN_00402738(uVar4);
    iVar2 = extraout_EDX_02;
  }
  FUN_0046d520(*(int *)puVar1,iVar2);
  return;
}


