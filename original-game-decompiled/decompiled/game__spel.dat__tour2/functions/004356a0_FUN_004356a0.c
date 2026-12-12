
/* ==== FUN_004356a0 @ 004356a0 ==== 
 * signature: undefined __stdcall FUN_004356a0(void)
 * body: 004356a0-0043575b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004356a0(void)

{
  int iVar1;
  DWORD DVar2;
  uint uVar3;
  void *this;
  longlong lVar4;
  int iVar5;
  
  lVar4 = __ftol();
  iVar1 = (int)lVar4;
  DVar2 = GetTickCount();
  if (DVar2 - _DAT_004da890 < 300) {
    if ((17999 < iVar1) || (iVar1 = DAT_004da858, DAT_0050ae24 != 0)) goto LAB_00435752;
  }
  else if (iVar1 < 18000) {
    uVar3 = FUN_00471ea1();
    uVar3 = uVar3 & 0x80000001;
    if ((int)uVar3 < 0) {
      uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
    }
    iVar1 = (&DAT_004da6fc)[uVar3];
  }
  else if (iVar1 < 25000) {
    uVar3 = FUN_00471ea1();
    uVar3 = uVar3 & 0x80000001;
    if ((int)uVar3 < 0) {
      uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
    }
    iVar1 = *(int *)(&DAT_004da704 + uVar3 * 4);
  }
  else {
    uVar3 = FUN_00471ea1();
    uVar3 = uVar3 & 0x80000001;
    if ((int)uVar3 < 0) {
      uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
    }
    iVar1 = *(int *)(&DAT_004da70c + uVar3 * 4);
  }
  iVar5 = 0;
  this = (void *)FUN_00453380(&DAT_004da964,iVar1);
  FUN_00452d80(this,iVar5);
LAB_00435752:
  _DAT_004da890 = GetTickCount();
  return;
}


