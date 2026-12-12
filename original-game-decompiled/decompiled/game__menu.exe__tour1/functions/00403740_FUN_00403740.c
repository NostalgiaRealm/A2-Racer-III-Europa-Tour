
/* ==== FUN_00403740 @ 00403740 ==== 
 * signature: undefined __register FUN_00403740(void)
 * body: 00403740-00403785;0040379a-0040379e
 */

void FUN_00403740(void)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  iVar3 = DAT_004764ac;
  puStack_14 = &stack0xfffffffc;
  if (DAT_004764a8 != 0) {
    iVar1 = *(int *)(DAT_004764a8 + 4);
    pcStack_18 = thunk_FUN_004032d8;
    uStack_1c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_1c;
    while (0 < iVar3) {
      iVar3 = iVar3 + -1;
      pcVar2 = *(code **)(iVar1 + 4 + iVar3 * 8);
      DAT_004764ac = iVar3;
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)();
      }
    }
    *in_FS_OFFSET = uStack_1c;
  }
  return;
}


