
/* ==== FUN_0044bacc @ 0044bacc ==== 
 * signature: undefined __register FUN_0044bacc(int param_1, int param_2, undefined4 * param_3)
 * body: 0044bacc-0044baf2
 */

void FUN_0044bacc(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0040f118(*(int **)(param_1 + 0x30),param_2);
  *param_3 = *puVar1;
  param_3[1] = puVar1[1];
  param_3[2] = puVar1[2];
  return;
}


