
/* ==== FUN_0041c050 @ 0041c050 ==== 
 * signature: undefined __cdecl FUN_0041c050(float * param_1, float param_2, float param_3)
 * body: 0041c050-0041c120
 */

void __cdecl FUN_0041c050(float *param_1,float param_2,float param_3)

{
  int iVar1;
  
  FUN_0041bff0(0x20);
  FUN_0041c020();
  FUN_004657d0(0,0,0,&DAT_0048a300);
  iVar1 = FUN_004656f0(0x1b);
  while (iVar1 == 0) {
    FUN_004657d0(0,0,0x28,(byte *)s__s___f_0048a304);
    iVar1 = FUN_004656f0(0x6b);
    if (iVar1 != 0) {
      *param_1 = param_2 + *param_1;
      FUN_0041bff0(0x6b);
    }
    iVar1 = FUN_004656f0(0x6d);
    if (iVar1 != 0) {
      *param_1 = *param_1 - param_3;
      FUN_0041bff0(0x6d);
    }
    iVar1 = FUN_004656f0(0x52);
    if (iVar1 != 0) {
      *param_1 = 0.0;
      FUN_0041bff0(0x52);
    }
    iVar1 = FUN_004656f0(0x1b);
  }
  FUN_0041bff0(0x1b);
  return;
}


