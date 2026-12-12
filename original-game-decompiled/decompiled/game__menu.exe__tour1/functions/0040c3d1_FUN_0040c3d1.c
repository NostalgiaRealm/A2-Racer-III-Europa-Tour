
/* ==== FUN_0040c3d1 @ 0040c3d1 ==== 
 * signature: undefined __register FUN_0040c3d1(void)
 * body: 0040c3d1-0040c3e2
 */

void FUN_0040c3d1(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *unaff_EDI;
  
  if (DAT_004764f0 != (undefined1 *)0x0) {
    puVar2 = DAT_004764f0;
    for (iVar1 = *(int *)(DAT_004764f0 + -4); iVar1 != 0; iVar1 = iVar1 + -1) {
      *unaff_EDI = *puVar2;
      puVar2 = puVar2 + 1;
      unaff_EDI = unaff_EDI + 1;
    }
  }
  return;
}


