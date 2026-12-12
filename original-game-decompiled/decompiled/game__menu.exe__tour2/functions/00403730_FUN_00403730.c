
/* ==== FUN_00403730 @ 00403730 ==== 
 * signature: undefined __register FUN_00403730(void)
 * body: 00403730-00403775;0040378a-0040378e
 */

void FUN_00403730(void)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  iVar3 = DAT_004754ac;
  puStack_14 = &stack0xfffffffc;
  if (DAT_004754a8 != 0) {
    iVar1 = *(int *)(DAT_004754a8 + 4);
    pcStack_18 = thunk_FUN_004032c8;
    uStack_1c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_1c;
    while (0 < iVar3) {
      iVar3 = iVar3 + -1;
      pcVar2 = *(code **)(iVar1 + 4 + iVar3 * 8);
      DAT_004754ac = iVar3;
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)();
      }
    }
    *in_FS_OFFSET = uStack_1c;
  }
  return;
}


