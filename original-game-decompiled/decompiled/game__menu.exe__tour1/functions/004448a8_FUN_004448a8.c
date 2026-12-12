
/* ==== FUN_004448a8 @ 004448a8 ==== 
 * signature: undefined __register FUN_004448a8(undefined * param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 004448a8-004448fb
 */

void FUN_004448a8(undefined *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  
  if (param_1 == (undefined *)0x0) {
    param_1 = PTR_PTR_004748ac;
  }
  puVar1 = *(undefined4 **)(*(int *)(param_4 + -4) + 0x6c);
  if ((puVar1 != (undefined4 *)0x0) &&
     (puVar2 = (undefined *)FUN_00402dc8(puVar1), param_1 == puVar2)) {
    return;
  }
  FUN_00402e80(*(int **)(*(int *)(param_4 + -4) + 0x6c));
  uVar3 = (**(code **)(param_1 + 0x2c))(param_1,1,*(undefined4 *)(param_4 + -4));
  *(undefined4 *)(*(int *)(param_4 + -4) + 0x6c) = uVar3;
  return;
}


