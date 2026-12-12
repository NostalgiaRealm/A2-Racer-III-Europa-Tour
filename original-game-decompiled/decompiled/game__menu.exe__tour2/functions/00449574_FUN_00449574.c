
/* ==== FUN_00449574 @ 00449574 ==== 
 * signature: undefined __register FUN_00449574(int param_1, int * param_2, int param_3)
 * body: 00449574-004495e2
 */

void FUN_00449574(int param_1,int *param_2,int param_3)

{
  undefined1 in_ZF;
  int local_c;
  
  local_c = param_3;
  FUN_004026dc((int *)(param_1 + 0x28),*(int *)(param_1 + 0x2c));
  FUN_00410f3c(param_2,*(undefined4 *)(param_1 + 0x28),*(int *)(param_1 + 0x2c));
  local_c = **(int **)(param_1 + 0x28);
  FUN_00402b18(&local_c,(int *)&DAT_00473ae4,4);
  if (!(bool)in_ZF) {
    FUN_00403a10("Geen geldig wave bestand.");
  }
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x28) + 0x14;
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x28);
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x28) + 0x2c;
  return;
}


