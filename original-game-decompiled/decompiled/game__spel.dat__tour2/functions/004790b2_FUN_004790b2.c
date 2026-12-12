
/* ==== FUN_004790b2 @ 004790b2 ==== 
 * signature: byte * __stdcall FUN_004790b2(void)
 * body: 004790b2-00479109
 */

byte * FUN_004790b2(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  if (DAT_0051d1e8 == 0) {
    FUN_0047a964();
  }
  bVar1 = *DAT_0051d1f4;
  pbVar4 = DAT_0051d1f4;
  if (bVar1 == 0x22) {
    while( true ) {
      pbVar3 = pbVar4;
      bVar1 = pbVar3[1];
      pbVar4 = pbVar3 + 1;
      if ((bVar1 == 0x22) || (bVar1 == 0)) break;
      iVar2 = FUN_0047d46d(bVar1);
      if (iVar2 != 0) {
        pbVar4 = pbVar3 + 2;
      }
    }
    if (*pbVar4 == 0x22) goto LAB_004790ef;
  }
  else {
    while (0x20 < bVar1) {
      bVar1 = pbVar4[1];
      pbVar4 = pbVar4 + 1;
    }
  }
  for (; (*pbVar4 != 0 && (*pbVar4 < 0x21)); pbVar4 = pbVar4 + 1) {
LAB_004790ef:
  }
  return pbVar4;
}


