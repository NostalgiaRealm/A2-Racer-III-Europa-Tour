
/* ==== FUN_0044a4e8 @ 0044a4e8 ==== 
 * signature: undefined __register FUN_0044a4e8(int param_1, uint param_2, undefined4 * param_3)
 * body: 0044a4e8-0044a52f
 */

void FUN_0044a4e8(int param_1,uint param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  piVar1 = (int *)FUN_0044a530(param_1,param_2);
  uVar2 = (**(code **)(*piVar1 + 0x20))();
  puVar4 = param_3;
  piVar1 = (int *)FUN_0044a530(param_1,param_2);
  uVar3 = (**(code **)(*piVar1 + 0x2c))();
  FUN_0040e748(0,0,uVar3,puVar4,uVar2);
  if (*(short *)(param_1 + 0x4e) != 0) {
    (**(code **)(param_1 + 0x4c))(*(undefined4 *)(param_1 + 0x50),param_1,param_2,param_3);
  }
  return;
}


