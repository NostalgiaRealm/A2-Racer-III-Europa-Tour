
/* ==== FUN_00429f1c @ 00429f1c ==== 
 * signature: undefined __register FUN_00429f1c(int * param_1)
 * body: 00429f1c-00429f4e
 */

void FUN_00429f1c(int *param_1)

{
  *(short *)(param_1 + 0x45) = (short)param_1[0x45] + -1;
  if ((short)param_1[0x45] == 0) {
    if ((*(byte *)(param_1 + 0x11) & 0x10) != 0) {
      FUN_00429f50(param_1);
    }
    param_1[0x56] = 0;
    param_1[0x57] = 0;
  }
  return;
}


