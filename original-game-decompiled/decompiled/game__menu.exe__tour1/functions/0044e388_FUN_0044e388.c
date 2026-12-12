
/* ==== FUN_0044e388 @ 0044e388 ==== 
 * signature: undefined __register FUN_0044e388(int param_1)
 * body: 0044e388-0044e424
 */

void FUN_0044e388(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  bool bVar3;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  int local_14;
  undefined1 local_10;
  undefined4 *local_c;
  undefined *local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  local_8 = (undefined *)0x0;
  uVar1 = 0;
  pcStack_24 = thunk_FUN_004034e0;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  if (DAT_00476884 != (int *)0x0) {
    iVar2 = -1;
    do {
      bVar3 = SCARRY4(iVar2,1);
      iVar2 = iVar2 + 1;
      if (bVar3) {
        thunk_FUN_00402738(uVar1);
      }
      local_10 = 0;
      local_14 = iVar2;
      FUN_0040886c((byte *)"Save%.4d.rcr",&local_14,0,(int *)&local_c);
      FUN_00403d04((int *)&local_8,*(undefined4 **)(param_1 + 0x110),local_c);
      uVar1 = FUN_00407e10(local_8);
    } while (((char)uVar1 != '\0') && (iVar2 < 10000));
    FUN_0046d410(DAT_00476884,local_8);
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0044e42c;
  pcStack_24 = (code *)0x44e424;
  FUN_00403a60((int *)&local_c,2);
  return;
}


