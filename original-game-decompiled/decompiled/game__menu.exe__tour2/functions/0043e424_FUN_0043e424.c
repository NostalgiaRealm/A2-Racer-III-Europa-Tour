
/* ==== FUN_0043e424 @ 0043e424 ==== 
 * signature: undefined4 __register FUN_0043e424(int param_1)
 * body: 0043e424-0043e439
 */

undefined4 FUN_0043e424(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x80000005;
  if (*(char *)(param_1 + 0x20f) == '\x02') {
    uVar1 = 0x8000000c;
  }
  return uVar1;
}


