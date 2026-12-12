
/* ==== FUN_004438ac @ 004438ac ==== 
 * signature: bool __register FUN_004438ac(int param_1, LPMSG param_2)
 * body: 004438ac-004438f9
 */

bool FUN_004438ac(int param_1,LPMSG param_2)

{
  int iVar1;
  BOOL BVar2;
  bool bVar3;
  
  bVar3 = false;
  iVar1 = *(int *)(param_1 + 0x30);
  if ((((iVar1 != 0) && (*(char *)(iVar1 + 0x20f) == '\x02')) &&
      (*(int *)(DAT_004767b0 + 0x60) != 0)) &&
     (*(char *)(*(int *)(DAT_004767b0 + 0x60) + 0x20f) == '\x01')) {
    BVar2 = TranslateMDISysAccel(*(HWND *)(iVar1 + 0x234),param_2);
    bVar3 = BVar2 != 0;
  }
  return bVar3;
}


