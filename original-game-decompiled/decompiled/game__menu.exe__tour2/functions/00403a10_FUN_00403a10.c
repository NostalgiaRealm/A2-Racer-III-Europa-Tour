
/* ==== FUN_00403a10 @ 00403a10 ==== 
 * signature: undefined __register FUN_00403a10(undefined4 param_1)
 * body: 00403a10-00403a29
 */

void FUN_00403a10(undefined4 param_1)

{
  if (DAT_00475014 != (code *)0x0) {
    (*DAT_00475014)();
    return;
  }
  FUN_00402738(CONCAT31((int3)((uint)param_1 >> 8),0x15));
  return;
}


