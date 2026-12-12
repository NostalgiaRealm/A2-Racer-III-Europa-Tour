
/* ==== FUN_0041e738 @ 0041e738 ==== 
 * signature: int __register FUN_0041e738(void)
 * body: 0041e738-0041e75f
 */

int FUN_0041e738(void)

{
  byte bVar1;
  int iVar2;
  
  if (DAT_0047670c != (code *)0x0) {
    iVar2 = (*DAT_0047670c)();
    if (iVar2 != 0) {
      bVar1 = 1;
      goto LAB_0041e758;
    }
  }
  bVar1 = 0;
LAB_0041e758:
  return -(uint)bVar1;
}


