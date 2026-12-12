
/* ==== FUN_0041e704 @ 0041e704 ==== 
 * signature: int __register FUN_0041e704(void)
 * body: 0041e704-0041e737
 */

int FUN_0041e704(void)

{
  byte bVar1;
  int iVar2;
  
  if (DAT_00476708 != (code *)0x0) {
    iVar2 = (*DAT_00476708)();
    if (iVar2 != 0) {
      bVar1 = 1;
      goto LAB_0041e730;
    }
  }
  bVar1 = 0;
LAB_0041e730:
  return -(uint)bVar1;
}


