
/* ==== FUN_0041d890 @ 0041d890 ==== 
 * signature: undefined __stdcall FUN_0041d890(void)
 * body: 0041d890-0041dae9
 */

void FUN_0041d890(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  FUN_0041d770();
  FUN_004657d0(0,0,0x28,&DAT_0048ae70);
  iVar1 = FUN_004656f0(0x1b);
  while (iVar1 == 0) {
    iVar1 = FUN_004656f0(0x6b);
    if (iVar1 != 0) {
      iVar1 = DAT_004a756c * 0x1f + iVar2;
      (&DAT_004a4f60)[iVar1] = (float)(&DAT_004a4f60)[iVar1] + 1.0;
      FUN_004657d0(0,0x14,(iVar2 * 5 + 10) * 4,(byte *)s_Max_speed_gear__d___f_0048ae74);
      FUN_0041bff0(0x6b);
    }
    iVar1 = FUN_004656f0(0x6d);
    if (iVar1 != 0) {
      iVar1 = DAT_004a756c * 0x1f + iVar2;
      (&DAT_004a4f60)[iVar1] = (float)(&DAT_004a4f60)[iVar1] - 1.0;
      FUN_004657d0(0,0x14,(iVar2 * 5 + 10) * 4,(byte *)s_Max_speed_gear__d___f_0048ae8c);
      FUN_0041bff0(0x6d);
    }
    iVar1 = FUN_004656f0(0x25);
    if (iVar1 != 0) {
      iVar1 = DAT_004a756c * 0x1f + iVar2;
      (&DAT_004a4f60)[iVar1] = (float)(&DAT_004a4f60)[iVar1] - 10.0;
      FUN_004657d0(0,0x14,(iVar2 * 5 + 10) * 4,(byte *)s_Max_speed_gear__d___f_0048aea4);
      FUN_0041bff0(0x25);
    }
    iVar1 = FUN_004656f0(0x27);
    if (iVar1 != 0) {
      iVar1 = DAT_004a756c * 0x1f + iVar2;
      (&DAT_004a4f60)[iVar1] = (float)(&DAT_004a4f60)[iVar1] + 10.0;
      FUN_004657d0(0,0x14,(iVar2 * 5 + 10) * 4,(byte *)s_Max_speed_gear__d___f_0048aebc);
      FUN_0041bff0(0x27);
    }
    iVar1 = FUN_004656f0(0x26);
    if (iVar1 != 0) {
      FUN_004657d0(0,0,(iVar2 * 5 + 10) * 4,&DAT_0048aed4);
      if (iVar2 == 0) {
        iVar2 = 5;
      }
      else {
        iVar2 = iVar2 + -1;
      }
      FUN_004657d0(0,0,(iVar2 * 5 + 10) * 4,&DAT_0048aed8);
      FUN_0041bff0(0x26);
    }
    iVar1 = FUN_004656f0(0x28);
    if (iVar1 != 0) {
      FUN_004657d0(0,0,(iVar2 * 5 + 10) * 4,&DAT_0048aedc);
      if (iVar2 == 5) {
        iVar2 = 0;
      }
      else {
        iVar2 = iVar2 + 1;
      }
      FUN_004657d0(0,0,(iVar2 * 5 + 10) * 4,&DAT_0048aee0);
      FUN_0041bff0(0x28);
    }
    iVar1 = FUN_004656f0(0x1b);
  }
  FUN_0041bff0(0x1b);
  return;
}


