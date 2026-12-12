
/* ==== FUN_0041c130 @ 0041c130 ==== 
 * signature: int __cdecl FUN_0041c130(int param_1)
 * body: 0041c130-0041c230
 */

int __cdecl FUN_0041c130(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0x28;
  iVar3 = 0;
  FUN_004657d0(0,0,0x28,&DAT_0048a30c);
  iVar1 = FUN_004656f0(0x20);
  while( true ) {
    if (iVar1 != 0) {
      FUN_0041bff0(0x20);
      return iVar3;
    }
    iVar1 = FUN_004656f0(0x26);
    if (iVar1 != 0) {
      FUN_004657d0(0,0,iVar2,&DAT_0048a310);
      iVar3 = iVar3 + -1;
      iVar2 = iVar2 + -0x14;
      if (iVar3 < 0) {
        iVar3 = param_1 + -1;
        iVar2 = (iVar3 * 5 + 10) * 4;
      }
      FUN_004657d0(0,0,iVar2,&DAT_0048a314);
      FUN_0041bff0(0x26);
    }
    iVar1 = FUN_004656f0(0x28);
    if (iVar1 != 0) {
      FUN_004657d0(0,0,iVar2,&DAT_0048a318);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x14;
      if (param_1 <= iVar3) {
        iVar3 = 0;
        iVar2 = 0x28;
      }
      FUN_004657d0(0,0,iVar2,&DAT_0048a31c);
      FUN_0041bff0(0x28);
    }
    iVar1 = FUN_004656f0(0x1b);
    if (iVar1 != 0) break;
    iVar1 = FUN_004656f0(0x20);
  }
  FUN_0041bff0(0x1b);
  return -1;
}


