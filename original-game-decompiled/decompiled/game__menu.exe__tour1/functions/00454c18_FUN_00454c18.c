
/* ==== FUN_00454c18 @ 00454c18 ==== 
 * signature: undefined __register FUN_00454c18(int param_1)
 * body: 00454c18-00454c4f
 */

void FUN_00454c18(int param_1)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = 0;
  do {
    bVar2 = 0;
    do {
      FUN_00402e80(*(int **)(param_1 + (uint)bVar1 * 0x10 + 500 + (uint)bVar2 * 4));
      bVar2 = bVar2 + 1;
    } while (bVar2 != 3);
    bVar1 = bVar1 + 1;
  } while (bVar1 != 9);
  return;
}


