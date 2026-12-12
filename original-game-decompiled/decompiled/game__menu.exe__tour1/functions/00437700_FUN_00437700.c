
/* ==== FUN_00437700 @ 00437700 ==== 
 * signature: undefined __register FUN_00437700(HMENU param_1, ushort param_2, int param_3, undefined1 param_4, int param_5)
 * body: 00437700-004377bc
 */

void FUN_00437700(HMENU param_1,ushort param_2,int param_3,undefined1 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  undefined *puVar4;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined *local_10;
  undefined *local_c;
  int iStack_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_c = (undefined *)0x0;
  local_10 = (undefined *)0x0;
  iStack_8 = (uint)param_2 << 0x10;
  pcStack_20 = thunk_FUN_004034e0;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  if ((param_2 & 0x10) == 0) {
    iVar1 = FUN_00437078(*(int *)(param_5 + -4));
    uVar3 = extraout_EDX_00;
    if ((iVar1 != 0) && (iVar2 = FUN_00436598(iVar1), uVar3 = extraout_EDX_01, param_3 < iVar2)) {
      iVar1 = FUN_004365a8(iVar1,param_3);
      uVar3 = extraout_EDX_02;
    }
  }
  else {
    pcStack_1c = (code *)&stack0xfffffffc;
    GetSubMenu(param_1,param_3);
    iVar1 = FUN_00437078(*(int *)(param_5 + -4));
    uVar3 = extraout_EDX;
  }
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x24) != 0)) {
    FUN_00403be0((int *)&local_c,CONCAT31((int3)((uint)uVar3 >> 8),param_4));
    puVar4 = local_c;
    FUN_00403be0((int *)&local_10,
                 CONCAT31((int3)((uint)*(undefined1 **)(iVar1 + 0x24) >> 8),
                          **(undefined1 **)(iVar1 + 0x24)));
    FUN_00407a00(local_10,puVar4);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004377c4;
  pcStack_20 = (code *)0x4377bc;
  FUN_00403a60((int *)&local_10,2);
  return;
}


