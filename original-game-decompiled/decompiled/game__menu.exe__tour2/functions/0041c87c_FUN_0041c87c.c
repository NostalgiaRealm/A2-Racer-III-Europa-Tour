
/* ==== FUN_0041c87c @ 0041c87c ==== 
 * signature: undefined FUN_0041c87c(void)
 * body: 0041c87c-0041c8e6
 */

void FUN_0041c87c(int param_1,int *param_2,int param_3)

{
  short asStack_70 [7];
  undefined4 auStack_62 [21];
  
  FUN_0041c01c(param_1);
  if (param_3 == 0) {
    FUN_00402b88(auStack_62,0x54,0);
    FUN_0041c318(param_1,0,0,0,auStack_62);
  }
  else {
    FUN_00410f3c(param_2,asStack_70,0xe);
    if (asStack_70[0] != 0x4d42) {
      FUN_00417d84();
    }
    FUN_0041c42c(param_1,param_2,param_3 + -0xe);
  }
  return;
}


