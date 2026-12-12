
/* ==== FUN_0040a970 @ 0040a970 ==== 
 * signature: undefined4 __register FUN_0040a970(void)
 * body: 0040a970-0040a984
 */

undefined4 FUN_0040a970(void)

{
  int iVar1;
  
  iVar1 = FUN_0040272c();
  if (iVar1 != 0) {
    iVar1 = FUN_0040272c();
    return *(undefined4 *)(iVar1 + 8);
  }
  return 0;
}


