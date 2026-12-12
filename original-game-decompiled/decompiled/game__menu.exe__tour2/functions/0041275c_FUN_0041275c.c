
/* ==== FUN_0041275c @ 0041275c ==== 
 * signature: undefined __register FUN_0041275c(int param_1, int * param_2, uint param_3)
 * body: 0041275c-00412782;004127a9-0041281c
 */

void FUN_0041275c(int param_1,int *param_2,uint param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  uint local_c;
  
  local_c = param_3;
  uVar1 = FUN_00413754(param_1,param_2,param_3);
  switch(uVar1 & 0x7f) {
  case 0:
    FUN_00403ac4(param_2,0x412854);
    break;
  default:
    FUN_00411b2c();
    break;
  case 7:
    FUN_00411f70(param_1,&local_c,1);
    FUN_00403b10(param_2,(undefined4 *)0x0,local_c & 0xff);
    puVar2 = (undefined4 *)FUN_00403e78(param_2);
    FUN_00411f70(param_1,puVar2,local_c & 0xff);
    break;
  case 8:
    FUN_00403ac4(param_2,0x412828);
    break;
  case 9:
    FUN_00403ac4(param_2,0x412838);
    break;
  case 0xd:
    FUN_00403ac4(param_2,0x412848);
  }
  return;
}


