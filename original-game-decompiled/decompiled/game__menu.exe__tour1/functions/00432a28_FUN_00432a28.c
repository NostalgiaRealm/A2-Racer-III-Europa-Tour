
/* ==== FUN_00432a28 @ 00432a28 ==== 
 * signature: int __register FUN_00432a28(int param_1)
 * body: 00432a28-00432a45
 */

int FUN_00432a28(int param_1)

{
  if (param_1 == -0x1000000) {
    param_1 = 0x20000000;
  }
  else if (param_1 == -1) {
    return 0x1fffffff;
  }
  return param_1;
}


