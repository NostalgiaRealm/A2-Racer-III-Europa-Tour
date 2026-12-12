
/* ==== FUN_0043e434 @ 0043e434 ==== 
 * signature: undefined4 __register FUN_0043e434(int param_1)
 * body: 0043e434-0043e449
 */

undefined4 FUN_0043e434(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x80000005;
  if (*(char *)(param_1 + 0x20f) == '\x02') {
    uVar1 = 0x8000000c;
  }
  return uVar1;
}


