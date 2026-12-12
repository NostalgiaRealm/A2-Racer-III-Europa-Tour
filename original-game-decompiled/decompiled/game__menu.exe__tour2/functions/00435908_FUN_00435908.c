
/* ==== FUN_00435908 @ 00435908 ==== 
 * signature: undefined __register FUN_00435908(int param_1)
 * body: 00435908-0043598e
 */

void FUN_00435908(int param_1)

{
  undefined4 uVar1;
  HMENU pHVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined4 *local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_14 = thunk_FUN_004034d0;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  if (*(int *)(param_1 + 0x28) == 0) {
    uVar1 = FUN_00402fe8(*(int **)(param_1 + 4),(int)&PTR_TPersistent_vmt_000_004348c0);
    if ((char)uVar1 == '\0') {
      pHVar2 = CreateMenu();
      *(HMENU *)(param_1 + 0x28) = pHVar2;
    }
    else {
      pHVar2 = CreatePopupMenu();
      *(HMENU *)(param_1 + 0x28) = pHVar2;
    }
    if (*(int *)(param_1 + 0x28) == 0) {
      FUN_004050f4((undefined4 *)PTR_PTR_00473d54,(int *)&local_8);
      piVar3 = FUN_0040aba0((int *)&DAT_00434060,'\x01',local_8);
      FUN_00403508(piVar3);
    }
    FUN_00435704(param_1);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00435996;
  pcStack_14 = (code *)0x43598e;
  FUN_00403a2c((int *)&local_8);
  return;
}


