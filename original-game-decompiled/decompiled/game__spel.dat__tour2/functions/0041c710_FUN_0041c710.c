
/* ==== FUN_0041c710 @ 0041c710 ==== 
 * signature: undefined __stdcall FUN_0041c710(void)
 * body: 0041c710-0041c933
 */

void FUN_0041c710(void)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0x28;
  iVar3 = 0;
  FUN_0041c550();
  iVar2 = FUN_004656f0(0x1b);
  while (iVar2 == 0) {
    iVar2 = FUN_004656f0(0x26);
    if (iVar2 != 0) {
      FUN_004657d0(0,0,iVar4,&DAT_0048a688);
      iVar4 = iVar4 + -0x14;
      iVar3 = iVar3 + -1;
      if (iVar4 < 0x28) {
        iVar4 = 0x8c;
        iVar3 = 5;
      }
      FUN_004657d0(0,0,iVar4,&DAT_0048a68c);
      FUN_0041bff0(0x26);
    }
    iVar2 = FUN_004656f0(0x28);
    if (iVar2 != 0) {
      FUN_004657d0(0,0,iVar4,&DAT_0048a690);
      iVar4 = iVar4 + 0x14;
      iVar3 = iVar3 + 1;
      if (0x8c < iVar4) {
        iVar4 = 0x28;
        iVar3 = 0;
      }
      FUN_004657d0(0,0,iVar4,&DAT_0048a694);
      FUN_0041bff0(0x28);
    }
    iVar2 = FUN_004656f0(0x25);
    if (iVar2 != 0) {
      iVar2 = iVar3 + DAT_004da8a4 * 0x2b + DAT_004da958 * 6;
      fVar1 = *(float *)(&DAT_004a590c + iVar2 * 4);
      *(float *)(&DAT_004a590c + iVar2 * 4) = fVar1 - 0.1;
      if (fVar1 - 0.1 < 0.0) {
        *(undefined4 *)(&DAT_004a590c + iVar2 * 4) = 0;
      }
      FUN_004657d0(0,0x14,(iVar3 * 5 + 10) * 4,(byte *)s___Gear__d___f_0048a698);
      FUN_0041bff0(0x25);
    }
    iVar2 = FUN_004656f0(0x27);
    if (iVar2 != 0) {
      iVar2 = iVar3 + DAT_004da8a4 * 0x2b + DAT_004da958 * 6;
      *(float *)(&DAT_004a590c + iVar2 * 4) = *(float *)(&DAT_004a590c + iVar2 * 4) + 0.1;
      FUN_004657d0(0,0x14,(iVar3 * 5 + 10) * 4,(byte *)s___Gear__d___f_0048a6a8);
      FUN_0041bff0(0x27);
    }
    iVar2 = FUN_004656f0(0x52);
    if (iVar2 != 0) {
      *(undefined4 *)(&DAT_004a590c + (iVar3 + DAT_004da8a4 * 0x2b + DAT_004da958 * 6) * 4) = 0;
      FUN_004657d0(0,0x14,(iVar3 * 5 + 10) * 4,(byte *)s___Gear__d___f_0048a6b8);
      FUN_0041bff0(0x52);
    }
    iVar2 = FUN_004656f0(0x1b);
  }
  FUN_0041bff0(0x1b);
  return;
}


