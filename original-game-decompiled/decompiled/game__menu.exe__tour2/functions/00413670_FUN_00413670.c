
/* ==== FUN_00413670 @ 00413670 ==== 
 * signature: undefined __register FUN_00413670(int param_1, int * param_2, uint param_3)
 * body: 00413670-004136ab
 */

void FUN_00413670(int param_1,int *param_2,uint param_3)

{
  undefined4 *puVar1;
  uint local_c;
  
  local_c = param_3;
  FUN_00411f70(param_1,&local_c,1);
  FUN_00403b10(param_2,(undefined4 *)0x0,local_c & 0xff);
  puVar1 = (undefined4 *)FUN_00403e78(param_2);
  FUN_00411f70(param_1,puVar1,local_c & 0xff);
  return;
}


