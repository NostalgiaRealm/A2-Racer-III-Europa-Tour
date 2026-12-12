
/* ==== FUN_0041dc10 @ 0041dc10 ==== 
 * signature: undefined __stdcall FUN_0041dc10(void)
 * body: 0041dc10-0041ddb1
 */

void FUN_0041dc10(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  FUN_0041daf0();
  FUN_004657d0(0,0,0x28,&DAT_0048af8c);
  iVar1 = FUN_004656f0(0x1b);
  while (iVar1 == 0) {
    iVar1 = FUN_004656f0(0x6b);
    if (iVar1 != 0) {
      iVar1 = DAT_004a756c * 0x1f + iVar2;
      *(float *)(&DAT_004a4f30 + iVar1 * 4) = *(float *)(&DAT_004a4f30 + iVar1 * 4) + 0.01;
      FUN_004657d0(0,0x14,(iVar2 * 5 + 10) * 4,(byte *)s_Acceleration_gear__d___f_0048af90);
      FUN_0041bff0(0x6b);
    }
    iVar1 = FUN_004656f0(0x6d);
    if (iVar1 != 0) {
      iVar1 = DAT_004a756c * 0x1f + iVar2;
      *(float *)(&DAT_004a4f30 + iVar1 * 4) = *(float *)(&DAT_004a4f30 + iVar1 * 4) - 0.01;
      FUN_004657d0(0,0x14,(iVar2 * 5 + 10) * 4,(byte *)s_Acceleration_gear__d___f_0048afac);
      FUN_0041bff0(0x6d);
    }
    iVar1 = FUN_004656f0(0x26);
    if (iVar1 != 0) {
      FUN_004657d0(0,0,(iVar2 * 5 + 10) * 4,&DAT_0048afc8);
      if (iVar2 == 0) {
        iVar2 = 5;
      }
      else {
        iVar2 = iVar2 + -1;
      }
      FUN_004657d0(0,0,(iVar2 * 5 + 10) * 4,&DAT_0048afcc);
      FUN_0041bff0(0x26);
    }
    iVar1 = FUN_004656f0(0x28);
    if (iVar1 != 0) {
      FUN_004657d0(0,0,(iVar2 * 5 + 10) * 4,&DAT_0048afd0);
      if (iVar2 == 5) {
        iVar2 = 0;
      }
      else {
        iVar2 = iVar2 + 1;
      }
      FUN_004657d0(0,0,(iVar2 * 5 + 10) * 4,&DAT_0048afd4);
      FUN_0041bff0(0x28);
    }
    iVar1 = FUN_004656f0(0x1b);
  }
  FUN_0041bff0(0x1b);
  return;
}


