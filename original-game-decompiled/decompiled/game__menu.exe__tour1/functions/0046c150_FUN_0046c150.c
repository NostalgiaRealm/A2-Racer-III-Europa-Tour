
/* ==== FUN_0046c150 @ 0046c150 ==== 
 * signature: undefined FUN_0046c150(void)
 * body: 0046c150-0046c179
 */

void FUN_0046c150(int param_1,undefined2 param_2)

{
  undefined1 uStack_4;
  undefined1 uStack_3;
  
  uStack_4 = (char)param_2;
  if ((*(char *)(param_1 + 0x10) != uStack_4) ||
     (uStack_3 = (char)((ushort)param_2 >> 8), *(char *)(param_1 + 0x11) != uStack_3)) {
    *(undefined2 *)(param_1 + 0x10) = param_2;
    FUN_0046ce18();
  }
  return;
}


