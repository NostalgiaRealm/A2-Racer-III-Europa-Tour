
/* ==== FUN_00432330 @ 00432330 ==== 
 * signature: undefined __stdcall FUN_00432330(void)
 * body: 00432330-00432377
 */

void FUN_00432330(void)

{
  bool bVar1;
  float10 fVar2;
  
  if (DAT_004da460 == 0) {
    bVar1 = DAT_004da490 != 0;
    fVar2 = FUN_00449130(0x4e5de0);
    if (((float10)1.0 / fVar2 < (float10)10.0) && ((int)((-(uint)bVar1 & 10) + 0xf) < DAT_004da470))
    {
      DAT_004da470 = DAT_004da470 + -1;
    }
  }
  return;
}


