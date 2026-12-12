
/* ==== FUN_0046936c @ 0046936c ==== 
 * signature: undefined __register FUN_0046936c(undefined4 param_1)
 * body: 0046936c-0046946a
 */

void FUN_0046936c(undefined4 param_1)

{
  undefined *puVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  uint uVar4;
  uint extraout_EDX;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined4 *local_8;
  
  puVar1 = PTR_DAT_00474d14;
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_14 = thunk_FUN_004034e0;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  FUN_0046ac8c(param_1);
  if (*(int *)PTR_DAT_004750ac == 0) {
    TLabel_set_Visible(*(int **)(*(int *)puVar1 + 0x2c8),0,extraout_ECX);
    piVar2 = *(int **)(*(int *)puVar1 + 0x2c4);
    uVar4 = *(int *)(*(int *)puVar1 + 0x38) - piVar2[0xe];
    if (SBORROW4(*(int *)(*(int *)puVar1 + 0x38),piVar2[0xe])) {
      piVar2 = (int *)thunk_FUN_00402738((uint)piVar2);
      uVar4 = extraout_EDX;
    }
    iVar5 = (int)uVar4 >> 1;
    if (iVar5 < 0) {
      iVar5 = iVar5 + (uint)((uVar4 & 1) != 0);
    }
    TControl_set_Left(piVar2,iVar5);
    TLabel_set_Caption(*(int *)(*(int *)puVar1 + 0x2cc),*(uint **)(PTR_DAT_00474f60 + 0x128));
    FUN_004218d4(*(int **)(*(int *)puVar1 + 0x2cc));
    do {
      (**(code **)(**(int **)puVar1 + 0xcc))();
      TLabel_get_Caption(*(int *)(*(int *)puVar1 + 0x2cc),(int *)&local_8);
    } while (local_8 == (undefined4 *)0x0);
    TLabel_get_Caption(*(int *)(*(int *)puVar1 + 0x2cc),(int *)&local_8);
    uVar3 = FUN_0046cf20(&PTR_TSaveGame_vmt_000_0046b3e8,'\x01',local_8);
    *(undefined4 *)PTR_DAT_004750ac = uVar3;
  }
  piVar2 = (int *)FUN_0044f6e0((int)FUN_00467b20);
  piVar2 = (int *)FUN_00403010(piVar2,(int)FUN_00467b20);
  (**(code **)(*piVar2 + 0xe0))();
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00469472;
  pcStack_14 = (code *)0x46946a;
  FUN_00403a3c((int *)&local_8);
  return;
}


