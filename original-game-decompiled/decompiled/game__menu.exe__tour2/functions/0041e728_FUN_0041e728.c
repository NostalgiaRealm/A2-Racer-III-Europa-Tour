
/* ==== FUN_0041e728 @ 0041e728 ==== 
 * signature: int __register FUN_0041e728(void)
 * body: 0041e728-0041e74f
 */

int FUN_0041e728(void)

{
  byte bVar1;
  int iVar2;
  
  if (DAT_0047570c != (code *)0x0) {
    iVar2 = (*DAT_0047570c)();
    if (iVar2 != 0) {
      bVar1 = 1;
      goto LAB_0041e748;
    }
  }
  bVar1 = 0;
LAB_0041e748:
  return -(uint)bVar1;
}


