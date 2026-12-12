
/* ==== FUN_00432a08 @ 00432a08 ==== 
 * signature: int __register FUN_00432a08(uint param_1)
 * body: 00432a08-00432a25
 */

int FUN_00432a08(uint param_1)

{
  int iVar1;
  
  iVar1 = FUN_0041637c(param_1);
  if (iVar1 == 0x1fffffff) {
    return -1;
  }
  if (iVar1 == 0x20000000) {
    iVar1 = -0x1000000;
  }
  return iVar1;
}


