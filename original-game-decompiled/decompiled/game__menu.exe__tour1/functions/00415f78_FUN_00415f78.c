
/* ==== FUN_00415f78 @ 00415f78 ==== 
 * signature: undefined __register FUN_00415f78(void)
 * body: 00415f78-00416014
 */

void FUN_00415f78(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int local_8;
  
  local_8 = 0;
  pcStack_18 = (code *)0x415f8f;
  piVar1 = (int *)FUN_0040f5e8(DAT_00476688);
  pcStack_1c = thunk_FUN_004034e0;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcStack_18 = (code *)&stack0xfffffffc;
  while (local_8 < piVar1[2]) {
    iVar3 = FUN_0040f128(piVar1,local_8);
    FUN_0041775c(iVar3);
    local_8 = local_8 + 1;
    FUN_00417a88(iVar3);
  }
  FUN_00415f0c(DAT_00476680);
  FUN_00415f0c(DAT_00476684);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0041601c;
  if (-1 < local_8 + -1) {
    iVar3 = 0;
    do {
      pcStack_1c = (code *)0x416001;
      iVar2 = FUN_0040f128(piVar1,iVar3);
      pcStack_1c = (code *)0x416006;
      FUN_00417960(iVar2);
      iVar3 = iVar3 + 1;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  pcStack_1c = (code *)0x416014;
  FUN_0040f64c(DAT_00476688);
  return;
}


