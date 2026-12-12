
/* ==== FUN_00403b10 @ 00403b10 ==== 
 * signature: undefined __register FUN_00403b10(int * param_1, undefined4 * param_2, uint param_3)
 * body: 00403b10-00403b3d
 */

void FUN_00403b10(int *param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_00403aec(param_3);
  if (param_2 != (undefined4 *)0x0) {
    FUN_00402808(param_2,puVar1,param_3);
  }
  FUN_00403a2c(param_1);
  *param_1 = (int)puVar1;
  return;
}


