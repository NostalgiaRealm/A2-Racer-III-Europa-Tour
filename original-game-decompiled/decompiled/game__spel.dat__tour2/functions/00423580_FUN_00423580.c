
/* ==== FUN_00423580 @ 00423580 ==== 
 * signature: int __cdecl FUN_00423580(int param_1)
 * body: 00423580-00423612
 */

int __cdecl FUN_00423580(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  void *this;
  
  iVar1 = FUN_0042deb0();
  if (iVar1 == 0) {
    return -1;
  }
  if (param_1 != DAT_004da8a0) {
    uVar2 = FUN_00471ea1();
    if ((int)uVar2 % 3 != 0) {
      return -1;
    }
  }
  uVar2 = FUN_00471ea1();
  iVar1 = FUN_00453380(&DAT_004da964,*(int *)(&DAT_0048c328 + ((int)uVar2 % 5) * 0x44));
  uVar3 = FUN_00452e60(iVar1);
  if ((DAT_0048c43c != -1) && (uVar3 != 0)) {
    return -1;
  }
  iVar1 = 0;
  this = (void *)FUN_00453380(&DAT_004da964,*(int *)(&DAT_0048c328 + ((int)uVar2 % 5) * 0x44));
  FUN_00452d80(this,iVar1);
  return *(int *)(&DAT_0048c328 + ((int)uVar2 % 5) * 0x44);
}


