
/* ==== FUN_00402f6a @ 00402f6a ==== 
 * signature: byte * __stdcall FUN_00402f6a(void)
 * body: 00402f6a-00402fc1
 */

byte * FUN_00402f6a(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  if (DAT_00418148 == 0) {
    FUN_004043d4();
  }
  bVar1 = *DAT_00418158;
  pbVar4 = DAT_00418158;
  if (bVar1 == 0x22) {
    while( true ) {
      pbVar3 = pbVar4;
      bVar1 = pbVar3[1];
      pbVar4 = pbVar3 + 1;
      if ((bVar1 == 0x22) || (bVar1 == 0)) break;
      iVar2 = FUN_00403fce(bVar1);
      if (iVar2 != 0) {
        pbVar4 = pbVar3 + 2;
      }
    }
    if (*pbVar4 == 0x22) goto LAB_00402fa7;
  }
  else {
    while (0x20 < bVar1) {
      bVar1 = pbVar4[1];
      pbVar4 = pbVar4 + 1;
    }
  }
  for (; (*pbVar4 != 0 && (*pbVar4 < 0x21)); pbVar4 = pbVar4 + 1) {
LAB_00402fa7:
  }
  return pbVar4;
}


