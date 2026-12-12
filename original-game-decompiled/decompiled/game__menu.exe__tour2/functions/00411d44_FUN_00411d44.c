
/* ==== FUN_00411d44 @ 00411d44 ==== 
 * signature: bool __register FUN_00411d44(int param_1, undefined4 param_2, uint param_3)
 * body: 00411d44-00411d57
 */

bool FUN_00411d44(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = FUN_00413754(param_1,param_2,param_3);
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
  return (char)uVar1 == '\0';
}


