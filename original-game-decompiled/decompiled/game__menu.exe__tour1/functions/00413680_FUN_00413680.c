
/* ==== FUN_00413680 @ 00413680 ==== 
 * signature: undefined __register FUN_00413680(int param_1, int * param_2, uint param_3)
 * body: 00413680-004136bb
 */

void FUN_00413680(int param_1,int *param_2,uint param_3)

{
  undefined4 *puVar1;
  uint local_c;
  
  local_c = param_3;
  FUN_00411f80(param_1,&local_c,1);
  FUN_00403b20(param_2,(undefined4 *)0x0,local_c & 0xff);
  puVar1 = (undefined4 *)FUN_00403e88(param_2);
  FUN_00411f80(param_1,puVar1,local_c & 0xff);
  return;
}


