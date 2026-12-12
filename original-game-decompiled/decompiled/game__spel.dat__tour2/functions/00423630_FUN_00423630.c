
/* ==== FUN_00423630 @ 00423630 ==== 
 * signature: int __stdcall FUN_00423630(void)
 * body: 00423630-004236bf
 */

int FUN_00423630(void)

{
  int iVar1;
  uint uVar2;
  void *this;
  int iVar3;
  
  iVar1 = FUN_0042deb0();
  if (iVar1 == 0) {
    return -1;
  }
  if (DAT_004a7604 == 1) {
    FUN_00471ea1();
    iVar1 = DAT_0048be10;
  }
  else if (DAT_004a7604 == 2) {
    FUN_00471ea1();
    iVar1 = DAT_0048be58;
  }
  else {
    if (DAT_004a7604 != 3) {
      FUN_00463cf0((byte *)s__s___d__Illegal_value_for_g_time_0048c464);
      return -1;
    }
    uVar2 = FUN_00471ea1();
    uVar2 = uVar2 & 0x80000003;
    if ((int)uVar2 < 0) {
      uVar2 = (uVar2 - 1 | 0xfffffffc) + 1;
    }
    iVar1 = *(int *)(&DAT_0048bea0 + uVar2 * 0x44);
  }
  iVar3 = 0;
  this = (void *)FUN_00453380(&DAT_004da964,iVar1);
  FUN_00452d80(this,iVar3);
  return iVar1;
}


