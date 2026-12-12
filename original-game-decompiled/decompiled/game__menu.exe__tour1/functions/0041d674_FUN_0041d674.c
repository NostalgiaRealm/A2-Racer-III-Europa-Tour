
/* ==== FUN_0041d674 @ 0041d674 ==== 
 * signature: undefined __register FUN_0041d674(void)
 * body: 0041d674-0041d6d5
 */

void FUN_0041d674(void)

{
  BYTE BVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  byte bVar5;
  
  bVar5 = 0;
  iVar2 = MulDiv(8,DAT_00476638,0x48);
  DAT_0047434c = -iVar2;
  if (PTR_DAT_004750b0[8] != '\0') {
    BVar1 = FUN_0041d630();
    if (BVar1 == 0x80) {
      puVar3 = &DAT_0041d6d8;
      pcVar4 = s_MS_Sans_Serif_00474353;
      for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
        *(undefined4 *)pcVar4 = *puVar3;
        puVar3 = puVar3 + (uint)bVar5 * -2 + 1;
        pcVar4 = pcVar4 + ((uint)bVar5 * -2 + 1) * 4;
      }
      iVar2 = MulDiv(9,DAT_00476638,0x48);
      DAT_0047434c = -iVar2;
      DAT_00474352 = 0x80;
    }
  }
  return;
}


