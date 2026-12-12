
/* ==== FUN_00451a48 @ 00451a48 ==== 
 * signature: undefined __register FUN_00451a48(int param_1, undefined4 * param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 00451a48-00451a91
 */

void FUN_00451a48(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_14 [4];
  
  puVar2 = local_14;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_2;
    param_2 = param_2 + 1;
    puVar2 = puVar2 + 1;
  }
  if (*(short *)(param_1 + 0x14a) != 0) {
    (**(code **)(param_1 + 0x148))
              (*(undefined4 *)(param_1 + 0x14c),*(undefined4 *)(param_1 + 0x114),local_14,param_4,
               param_5,param_3);
  }
  return;
}


