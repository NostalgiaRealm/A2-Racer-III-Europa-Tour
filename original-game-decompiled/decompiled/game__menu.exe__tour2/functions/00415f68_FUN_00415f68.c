
/* ==== FUN_00415f68 @ 00415f68 ==== 
 * signature: undefined __register FUN_00415f68(void)
 * body: 00415f68-00416004
 */

void FUN_00415f68(void)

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
  pcStack_18 = (code *)0x415f7f;
  piVar1 = (int *)FUN_0040f5d8(DAT_00475688);
  pcStack_1c = thunk_FUN_004034d0;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcStack_18 = (code *)&stack0xfffffffc;
  while (local_8 < piVar1[2]) {
    iVar3 = FUN_0040f118(piVar1,local_8);
    FUN_0041774c(iVar3);
    local_8 = local_8 + 1;
    FUN_00417a78(iVar3);
  }
  FUN_00415efc(DAT_00475680);
  FUN_00415efc(DAT_00475684);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0041600c;
  if (-1 < local_8 + -1) {
    iVar3 = 0;
    do {
      pcStack_1c = (code *)0x415ff1;
      iVar2 = FUN_0040f118(piVar1,iVar3);
      pcStack_1c = (code *)0x415ff6;
      FUN_00417950(iVar2);
      iVar3 = iVar3 + 1;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  pcStack_1c = (code *)0x416004;
  FUN_0040f63c(DAT_00475688);
  return;
}


