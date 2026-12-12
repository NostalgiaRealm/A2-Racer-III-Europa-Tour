
/* ==== FUN_0041a868 @ 0041a868 ==== 
 * signature: undefined __register FUN_0041a868(int param_1, int * param_2)
 * body: 0041a868-0041a8dd;0041a8e5-0041a8ea
 */

void FUN_0041a868(int param_1,int *param_2)

{
  UINT nSize;
  LPBYTE lpData;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x18) != 0) {
    nSize = GetEnhMetaFileBits(*(HENHMETAFILE *)(*(int *)(param_1 + 0x18) + 8),0,(LPBYTE)0x0);
    lpData = (LPBYTE)FUN_004026ac(nSize);
    uVar1 = *in_FS_OFFSET;
    *in_FS_OFFSET = &stack0xffffffe0;
    GetEnhMetaFileBits(*(HENHMETAFILE *)(*(int *)(param_1 + 0x18) + 8),nSize,lpData);
    FUN_00410fc8(param_2,lpData,nSize);
    *in_FS_OFFSET = uVar1;
    FUN_004026c4((int)lpData);
    return;
  }
  return;
}


