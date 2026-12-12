
/* ==== FUN_0041370c @ 0041370c ==== 
 * signature: undefined __register FUN_0041370c(int param_1, int * param_2, uint param_3)
 * body: 0041370c-00413751
 */

void FUN_0041370c(int param_1,int *param_2,uint param_3)

{
  uint uVar1;
  UINT local_c;
  
  local_c = 0;
  uVar1 = FUN_00413754(param_1,param_2,param_3);
  if ((char)uVar1 != '\x12') {
    FUN_00411b2c();
  }
  FUN_00411f70(param_1,&local_c,4);
  FUN_0040415c(param_2,local_c);
  FUN_00411f70(param_1,(undefined4 *)*param_2,local_c * 2);
  return;
}


