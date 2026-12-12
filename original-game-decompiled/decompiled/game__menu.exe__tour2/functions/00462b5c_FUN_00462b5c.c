
/* ==== FUN_00462b5c @ 00462b5c ==== 
 * signature: undefined FUN_00462b5c(void)
 * body: 00462b5c-00462bb3
 */

void FUN_00462b5c(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_EDX;
  
  if (param_2 < 0) {
    *(undefined4 *)(param_1 + 0x310) = 0;
  }
  else {
    *(int *)(param_1 + 0x310) = param_2;
  }
  FUN_00462a5c(param_1);
  uVar1 = FUN_004700b0(*(int *)PTR_DAT_00473fb0,
                       CONCAT31((int3)((uint)extraout_EDX >> 8),*(undefined1 *)(param_1 + 0x324)));
  iVar2 = FUN_0046fa24(uVar1,*(undefined4 *)(param_1 + 0x310));
  FUN_004199d8(*(int **)(*(int *)(param_1 + 0x2ec) + 0x118),*(undefined4 **)(iVar2 + 0x70));
  FUN_00462bb4(param_1);
  return;
}


