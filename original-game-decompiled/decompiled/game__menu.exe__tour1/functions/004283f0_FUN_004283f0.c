
/* ==== FUN_004283f0 @ 004283f0 ==== 
 * signature: undefined4 __register FUN_004283f0(int * param_1, int * param_2, int * param_3)
 * body: 004283f0-0042841f
 */

undefined4 FUN_004283f0(int *param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x34))(param_1,param_2,param_3);
  if ((char)uVar1 != '\0') {
    FUN_00428450(param_1,param_2,param_3);
  }
  return uVar1;
}


