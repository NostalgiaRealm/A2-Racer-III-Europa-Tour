
/* ==== FUN_0041d414 @ 0041d414 ==== 
 * signature: undefined __register FUN_0041d414(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0041d414-0041d453;0041d46b-0041d486
 */

void FUN_0041d414(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined4 uStack_18;
  
  uStack_18 = 0x41d42d;
  iVar1 = FUN_00402e50((int *)FUN_00415ab0,'\x01',param_3);
  pcStack_1c = thunk_FUN_004032d8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  *(undefined4 *)(iVar1 + 8) = param_2;
  *(undefined4 *)(iVar1 + 0xc) = param_3;
  *in_FS_OFFSET = uStack_20;
  uStack_18 = 0x41d473;
  FUN_0041aee0(iVar1);
  uStack_18 = 0x41d47b;
  FUN_0041aee4(*(int **)(param_1 + 0x18));
  *(int *)(param_1 + 0x18) = iVar1;
  return;
}


