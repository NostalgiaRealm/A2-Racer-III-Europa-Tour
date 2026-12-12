
/* ==== FUN_004337d0 @ 004337d0 ==== 
 * signature: undefined __stdcall FUN_004337d0(void)
 * body: 004337d0-0043386c
 */

void FUN_004337d0(void)

{
  int iVar1;
  void *this;
  uint uVar2;
  int iVar3;
  void *this_00;
  
  iVar1 = FUN_0042deb0();
  if (iVar1 != 0) {
    this = (void *)FUN_00453380(&DAT_004da964,DAT_004da860);
    if (DAT_004a4f04 < 1) {
      uVar2 = FUN_00452e60((int)this);
      if (uVar2 != 0) {
        iVar1 = FUN_00453380(&DAT_004da964,DAT_004da860);
        FUN_00452da0(iVar1);
        return;
      }
    }
    else {
      iVar1 = DAT_004a4f04 * 4;
      iVar3 = DAT_004a4f04 * 5 + 0x3c;
      if (100 < iVar3) {
        iVar3 = 100;
      }
      FUN_00452b70(this,iVar3);
      uVar2 = FUN_00452e60((int)this);
      if (uVar2 == 0) {
        iVar3 = 1;
        this_00 = (void *)FUN_00453380(&DAT_004da964,DAT_004da860);
        FUN_00452d80(this_00,iVar3);
      }
      FUN_00452c20(this,iVar1 + -4);
    }
  }
  return;
}


