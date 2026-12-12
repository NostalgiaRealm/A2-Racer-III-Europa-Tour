
/* ==== FUN_00468744 @ 00468744 ==== 
 * signature: undefined __register FUN_00468744(undefined4 param_1)
 * body: 00468744-0046883b
 */

void FUN_00468744(undefined4 param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  uint uVar4;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined4 *local_8;
  
  puVar1 = PTR_DAT_00473d14;
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_14 = thunk_FUN_004034d0;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  FUN_00469fc8(param_1);
  if (*(int *)PTR_DAT_004740ac == 0) {
    TLabel_set_Visible(*(int **)(*(int *)puVar1 + 0x2c8),0,extraout_ECX);
    uVar4 = *(int *)(*(int *)puVar1 + 0x38) - (*(int **)(*(int *)puVar1 + 0x2c4))[0xe];
    iVar5 = (int)uVar4 >> 1;
    if (iVar5 < 0) {
      iVar5 = iVar5 + (uint)((uVar4 & 1) != 0);
    }
    TControl_set_Left(*(int **)(*(int *)puVar1 + 0x2c4),iVar5);
    TLabel_set_Caption(*(int *)(*(int *)puVar1 + 0x2cc),*(uint **)(PTR_DAT_00473f60 + 0x128));
    FUN_004218c4(*(int **)(*(int *)puVar1 + 0x2cc));
    do {
      (**(code **)(**(int **)puVar1 + 0xcc))();
      TLabel_get_Caption(*(int *)(*(int *)puVar1 + 0x2cc),(int *)&local_8);
    } while (local_8 == (undefined4 *)0x0);
    TLabel_get_Caption(*(int *)(*(int *)puVar1 + 0x2cc),(int *)&local_8);
    uVar2 = FUN_0046c1d4(&PTR_TSaveGame_vmt_000_0046a724,'\x01',local_8);
    *(undefined4 *)PTR_DAT_004740ac = uVar2;
  }
  piVar3 = (int *)FUN_0044f48c((int)FUN_00466f2c);
  piVar3 = (int *)FUN_00403000(piVar3,(int)FUN_00466f2c);
  (**(code **)(*piVar3 + 0xe0))();
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00468843;
  pcStack_14 = (code *)0x46883b;
  FUN_00403a2c((int *)&local_8);
  return;
}


