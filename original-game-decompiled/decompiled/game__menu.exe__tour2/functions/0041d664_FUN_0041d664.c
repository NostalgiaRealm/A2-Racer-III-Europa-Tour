
/* ==== FUN_0041d664 @ 0041d664 ==== 
 * signature: undefined __register FUN_0041d664(void)
 * body: 0041d664-0041d6c5
 */

void FUN_0041d664(void)

{
  BYTE BVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  byte bVar5;
  
  bVar5 = 0;
  iVar2 = MulDiv(8,DAT_00475638,0x48);
  DAT_0047334c = -iVar2;
  if (PTR_DAT_004740b0[8] != '\0') {
    BVar1 = FUN_0041d620();
    if (BVar1 == 0x80) {
      puVar3 = &DAT_0041d6c8;
      pcVar4 = s_MS_Sans_Serif_00473353;
      for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
        *(undefined4 *)pcVar4 = *puVar3;
        puVar3 = puVar3 + (uint)bVar5 * -2 + 1;
        pcVar4 = pcVar4 + ((uint)bVar5 * -2 + 1) * 4;
      }
      iVar2 = MulDiv(9,DAT_00475638,0x48);
      DAT_0047334c = -iVar2;
      DAT_00473352 = 0x80;
    }
  }
  return;
}


