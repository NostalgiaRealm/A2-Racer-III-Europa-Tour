
/* ==== FUN_0044ab80 @ 0044ab80 ==== 
 * signature: undefined __register FUN_0044ab80(int param_1, undefined4 param_2)
 * body: 0044ab80-0044abac
 */

void FUN_0044ab80(int param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = (char)param_2;
  if (cVar1 != *(char *)(param_1 + 0x210)) {
    if (*(int *)(param_1 + 0x200) != 0) {
      FUN_0044a4c4(*(int *)(param_1 + 0x200),param_1,
                   CONCAT31((int3)((uint)param_2 >> 8),*(char *)(param_1 + 0x210)),cVar1);
    }
    *(char *)(param_1 + 0x210) = cVar1;
  }
  return;
}


