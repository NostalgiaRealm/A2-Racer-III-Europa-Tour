
/* ==== FUN_00403a20 @ 00403a20 ==== 
 * signature: undefined __register FUN_00403a20(undefined4 param_1)
 * body: 00403a20-00403a39
 */

void FUN_00403a20(undefined4 param_1)

{
  if (DAT_00476014 != (code *)0x0) {
    (*DAT_00476014)();
    return;
  }
  FUN_00402738(CONCAT31((int3)((uint)param_1 >> 8),0x15));
  return;
}


