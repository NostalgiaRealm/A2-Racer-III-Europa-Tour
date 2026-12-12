
/* ==== FUN_0041e6f4 @ 0041e6f4 ==== 
 * signature: int __register FUN_0041e6f4(void)
 * body: 0041e6f4-0041e727
 */

int FUN_0041e6f4(void)

{
  byte bVar1;
  int iVar2;
  
  if (DAT_00475708 != (code *)0x0) {
    iVar2 = (*DAT_00475708)();
    if (iVar2 != 0) {
      bVar1 = 1;
      goto LAB_0041e720;
    }
  }
  bVar1 = 0;
LAB_0041e720:
  return -(uint)bVar1;
}


