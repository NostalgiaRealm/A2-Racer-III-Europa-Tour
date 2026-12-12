
/* ==== FUN_00448c58 @ 00448c58 ==== 
 * signature: undefined4 __register FUN_00448c58(char param_1)
 * body: 00448c58-00448c84
 */

undefined4 FUN_00448c58(char param_1)

{
  if (param_1 == '\x01') {
    return 1;
  }
  if (param_1 == '\x02') {
    return 2;
  }
  if (param_1 == '\x03') {
    return 4;
  }
  if (param_1 != '\x04') {
    return 0;
  }
  return 3;
}


