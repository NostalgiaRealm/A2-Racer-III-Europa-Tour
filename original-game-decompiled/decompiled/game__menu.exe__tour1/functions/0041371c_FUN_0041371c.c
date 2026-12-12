
/* ==== FUN_0041371c @ 0041371c ==== 
 * signature: undefined __register FUN_0041371c(int param_1, int * param_2, uint param_3)
 * body: 0041371c-00413761
 */

void FUN_0041371c(int param_1,int *param_2,uint param_3)

{
  uint uVar1;
  UINT local_c;
  
  local_c = 0;
  uVar1 = FUN_00413764(param_1,param_2,param_3);
  if ((char)uVar1 != '\x12') {
    FUN_00411b3c();
  }
  FUN_00411f80(param_1,&local_c,4);
  FUN_0040416c(param_2,local_c);
  FUN_00411f80(param_1,(undefined4 *)*param_2,local_c * 2);
  return;
}


