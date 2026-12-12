
/* ==== FUN_0046b4e8 @ 0046b4e8 ==== 
 * signature: undefined __register FUN_0046b4e8(int param_1, undefined2 param_2)
 * body: 0046b4e8-0046b511
 */

void FUN_0046b4e8(int param_1,undefined2 param_2)

{
  undefined1 local_4;
  undefined1 uStack_3;
  
  local_4 = (char)param_2;
  if ((*(char *)(param_1 + 0xd) != local_4) ||
     (uStack_3 = (char)((ushort)param_2 >> 8), *(char *)(param_1 + 0xe) != uStack_3)) {
    *(undefined2 *)(param_1 + 0xd) = param_2;
    FUN_0046ce18();
  }
  return;
}


