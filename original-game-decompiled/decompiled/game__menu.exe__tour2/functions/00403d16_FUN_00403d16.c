
/* ==== FUN_00403d16 @ 00403d16 ==== 
 * signature: undefined __register FUN_00403d16(int * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 00403d16-00403d58
 */

void FUN_00403d16(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_00403aec(param_2[-1] + param_3[-1]);
  FUN_00402808(param_2,puVar1,param_2[-1]);
  FUN_00402808(param_3,(undefined4 *)((int)puVar1 + param_2[-1]),param_3[-1]);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[-2] = puVar1[-2] + -1;
  }
  FUN_00403a80(param_1,puVar1);
  return;
}


