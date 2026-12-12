
/* ==== FUN_0041a760 @ 0041a760 ==== 
 * signature: undefined __register FUN_0041a760(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0041a760-0041a7e2
 */

void FUN_0041a760(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  HENHMETAFILE pHVar2;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    FUN_0041a278(param_1);
  }
  else if (1 < *(int *)(*(int *)(param_1 + 0x18) + 4)) {
    iVar1 = FUN_00402e50((int *)&PTR_TMetafileImage_vmt_000_00415830,'\x01',param_3);
    pHVar2 = *(HENHMETAFILE *)(*(int *)(param_1 + 0x18) + 8);
    if (pHVar2 != (HENHMETAFILE)0x0) {
      pHVar2 = CopyEnhMetaFileA(pHVar2,(LPCSTR)0x0);
      *(HENHMETAFILE *)(iVar1 + 8) = pHVar2;
    }
    *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x10);
    *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(*(int *)(param_1 + 0x18) + 0xc);
    *(undefined2 *)(iVar1 + 0x18) = *(undefined2 *)(*(int *)(param_1 + 0x18) + 0x18);
    *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x1c);
    *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x20);
    FUN_0041aee4(*(int **)(param_1 + 0x18));
    *(int *)(param_1 + 0x18) = iVar1;
    FUN_0041aee0(iVar1);
  }
  return;
}


