
/* ==== FUN_00444160 @ 00444160 ==== 
 * signature: undefined __register FUN_00444160(void)
 * body: 00444160-004441c3
 */

void FUN_00444160(void)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  HWND pHVar4;
  BOOL BVar5;
  int iVar6;
  
  iVar2 = FUN_00441c7c(DAT_004757b0);
  if (-1 < iVar2 + -1) {
    iVar6 = 0;
    do {
      piVar3 = (int *)FUN_00441c68(DAT_004757b0,iVar6);
      bVar1 = FUN_0042d664((int)piVar3);
      if (bVar1) {
        pHVar4 = (HWND)FUN_0042d23c(piVar3);
        BVar5 = IsWindowVisible(pHVar4);
        if (BVar5 != 0) {
          pHVar4 = (HWND)FUN_0042d23c(piVar3);
          BVar5 = IsWindowEnabled(pHVar4);
          if (BVar5 != 0) {
            (**(code **)(*piVar3 + 0xbc))();
          }
        }
      }
      iVar6 = iVar6 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}


