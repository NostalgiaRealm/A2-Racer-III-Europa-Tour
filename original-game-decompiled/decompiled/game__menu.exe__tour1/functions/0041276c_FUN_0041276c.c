
/* ==== FUN_0041276c @ 0041276c ==== 
 * signature: undefined __register FUN_0041276c(int param_1, int * param_2, uint param_3)
 * body: 0041276c-00412792;004127b9-0041282c
 */

void FUN_0041276c(int param_1,int *param_2,uint param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  uint local_c;
  
  local_c = param_3;
  uVar1 = FUN_00413764(param_1,param_2,param_3);
  switch(uVar1 & 0x7f) {
  case 0:
    FUN_00403ad4(param_2,0x412864);
    break;
  default:
    FUN_00411b3c();
    break;
  case 7:
    FUN_00411f80(param_1,&local_c,1);
    FUN_00403b20(param_2,(undefined4 *)0x0,local_c & 0xff);
    puVar2 = (undefined4 *)FUN_00403e88(param_2);
    FUN_00411f80(param_1,puVar2,local_c & 0xff);
    break;
  case 8:
    FUN_00403ad4(param_2,0x412838);
    break;
  case 9:
    FUN_00403ad4(param_2,0x412848);
    break;
  case 0xd:
    FUN_00403ad4(param_2,0x412858);
  }
  return;
}


