
/* ==== FUN_004047d8 @ 004047d8 ==== 
 * signature: undefined __register FUN_004047d8(undefined4 param_1, undefined4 * param_2, undefined4 param_3)
 * body: 004047d8-00404833
 */

void FUN_004047d8(VARIANTARG *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  VARIANT *pVVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  VARIANT local_14;
  
  pVVar2 = &local_14;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)&pVVar2->n1 = *param_2;
    param_2 = param_2 + 1;
    pVVar2 = (VARIANT *)((int)&pVVar2->n1 + 4);
  }
  pcStack_24 = (code *)0x4047fb;
  FUN_00404afc(&local_14);
  pcStack_28 = thunk_FUN_004034d0;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pcStack_24 = (code *)&stack0xfffffffc;
  (*DAT_004753e8)(&local_14);
  FUN_0040485c(param_1,&local_14,param_3);
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0040483b;
  pcStack_28 = (code *)0x404833;
  FUN_00404af4(&local_14);
  return;
}


