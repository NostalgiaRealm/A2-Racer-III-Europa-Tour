
/* ==== FUN_0041a2fc @ 0041a2fc ==== 
 * signature: undefined __register FUN_0041a2fc(int param_1, int * param_2)
 * body: 0041a2fc-0041a3bb
 */

void FUN_0041a2fc(int param_1,int *param_2)

{
  int iVar1;
  HENHMETAFILE pHVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_84;
  code *pcStack_80;
  code *pcStack_7c;
  undefined4 local_6c [6];
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  UINT local_3c;
  BYTE *local_8;
  
  pcStack_7c = (code *)0x41a310;
  FUN_0041a278(param_1);
  pcStack_7c = (code *)0x41a31f;
  FUN_00410f4c(param_2,local_6c,100);
  if (local_44 != 0x464d4520) {
    pcStack_7c = (code *)0x41a32d;
    FUN_00417e24();
  }
  pcStack_7c = (code *)0x41a335;
  local_8 = (BYTE *)FUN_004026ac(local_3c);
  iVar1 = *(int *)(param_1 + 0x18);
  pcStack_80 = thunk_FUN_004034e0;
  uStack_84 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_84;
  pcStack_7c = (code *)&stack0xfffffffc;
  FUN_00402808(local_6c,(undefined4 *)local_8,100);
  FUN_00410f4c(param_2,local_8 + 100,local_3c - 100);
  pHVar2 = SetEnhMetaFileBits(local_3c,local_8);
  *(HENHMETAFILE *)(iVar1 + 8) = pHVar2;
  if (pHVar2 == (HENHMETAFILE)0x0) {
    FUN_00417e24();
  }
  *(undefined2 *)(iVar1 + 0x18) = 0;
  *(int *)(iVar1 + 0xc) = local_4c - local_54;
  *(int *)(iVar1 + 0x10) = local_48 - local_50;
  *(undefined1 *)(param_1 + 0x1c) = 1;
  *in_FS_OFFSET = uStack_84;
  pcStack_7c = FUN_0041a3c3;
  pcStack_80 = (code *)0x41a3bb;
  FUN_004026c4((int)local_8);
  return;
}


