
/* ==== FUN_0046b460 @ 0046b460 ==== 
 * signature: undefined __register FUN_0046b460(int param_1, undefined2 param_2)
 * body: 0046b460-0046b489
 */

void FUN_0046b460(int param_1,undefined2 param_2)

{
  undefined1 local_4;
  undefined1 uStack_3;
  
  local_4 = (char)param_2;
  if ((*(char *)(param_1 + 0x10) != local_4) ||
     (uStack_3 = (char)((ushort)param_2 >> 8), *(char *)(param_1 + 0x11) != uStack_3)) {
    *(undefined2 *)(param_1 + 0x10) = param_2;
    FUN_0046c0d4();
  }
  return;
}


