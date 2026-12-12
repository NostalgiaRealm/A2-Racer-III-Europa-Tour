
/* ==== FUN_0044389c @ 0044389c ==== 
 * signature: bool __register FUN_0044389c(int param_1, LPMSG param_2)
 * body: 0044389c-004438e9
 */

bool FUN_0044389c(int param_1,LPMSG param_2)

{
  int iVar1;
  BOOL BVar2;
  bool bVar3;
  
  bVar3 = false;
  iVar1 = *(int *)(param_1 + 0x30);
  if ((((iVar1 != 0) && (*(char *)(iVar1 + 0x20f) == '\x02')) &&
      (*(int *)(DAT_004757b0 + 0x60) != 0)) &&
     (*(char *)(*(int *)(DAT_004757b0 + 0x60) + 0x20f) == '\x01')) {
    BVar2 = TranslateMDISysAccel(*(HWND *)(iVar1 + 0x234),param_2);
    bVar3 = BVar2 != 0;
  }
  return bVar3;
}


