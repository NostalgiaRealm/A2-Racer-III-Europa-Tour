
/* ==== FUN_004297a8 @ 004297a8 ==== 
 * signature: undefined __register FUN_004297a8(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 004297a8-0042986b;00429873-00429878
 */

void FUN_004297a8(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  if (*(int *)(param_1 + 0x184) != 0) {
    puStack_1c = (undefined1 *)0x4297cf;
    piVar2 = (int *)FUN_00402e40((int *)&PTR_TList_vmt_000_0040db40,'\x01',param_3);
    pcStack_20 = thunk_FUN_004034d0;
    uStack_24 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_24;
    iVar5 = *(int *)(*(int *)(param_1 + 0x184) + 8);
    puStack_1c = &stack0xfffffffc;
    FUN_0040f378(piVar2,iVar5);
    if (-1 < iVar5 + -1) {
      iVar6 = 0;
      iVar4 = iVar5;
      do {
        iVar3 = FUN_0040f118(*(int **)(param_1 + 0x184),iVar6);
        iVar1 = *(int *)(iVar3 + 0x174);
        if ((-1 < iVar1) && (iVar1 < iVar5)) {
          FUN_0040f27c(piVar2,iVar1,iVar3);
        }
        iVar6 = iVar6 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    if (-1 < iVar5 + -1) {
      iVar4 = 0;
      do {
        iVar6 = FUN_0040f118(piVar2,iVar4);
        if (iVar6 != 0) {
          FUN_0042d3f4(iVar6,(short)iVar4);
        }
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    *in_FS_OFFSET = uStack_24;
    puStack_1c = (undefined1 *)0x429873;
    pcStack_20 = (code *)0x42986b;
    FUN_00402e70(piVar2);
    return;
  }
  return;
}


