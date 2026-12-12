
/* ==== FUN_00413ee4 @ 00413ee4 ==== 
 * signature: undefined __register FUN_00413ee4(int * param_1, int * param_2, undefined4 param_3)
 * body: 00413ee4-00413f36
 */

void FUN_00413ee4(int *param_1,int *param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  FUN_0040305c(param_2,param_1,param_3);
  (**(code **)(*param_1 + 0x20))(param_1,param_2,0,param_2[2]);
  FUN_00413e90((int)param_1,(int)param_2,extraout_ECX);
  FUN_00414444((int)param_2,'\x01');
  if ((*(byte *)(param_1 + 8) & 0x10) != 0) {
    FUN_00414404((int)param_2,CONCAT31((int3)((uint)extraout_EDX >> 8),1));
  }
  (**(code **)(*param_1 + 0x10))(param_1,param_2,0);
  return;
}


