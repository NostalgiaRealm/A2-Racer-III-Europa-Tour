
/* ==== FUN_00418130 @ 00418130 ==== 
 * signature: undefined __cdecl FUN_00418130(undefined4 * param_1, int param_2, float param_3, float param_4)
 * body: 00418130-004181f5
 */

void __cdecl FUN_00418130(undefined4 *param_1,int param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  float10 fVar4;
  
  FUN_00417e00(param_2);
  fVar3 = FUN_004180f0();
  fVar1 = *(float *)(&DAT_004a590c + (DAT_004a6648 + DAT_004da8a4 * 0x2b + DAT_004da958 * 6) * 4);
  fVar2 = *(float *)(&DAT_004a58f0 + DAT_004da8a4 * 0xac);
  if (DAT_004da868 == 0) {
    fVar4 = (float10)0.0;
  }
  else {
    fVar4 = (float10)4000.0;
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = (float)((fVar3 * (float10)fVar1 * (float10)param_3 * (float10)0.030699998 + fVar4) -
                      (float10)param_4 * (float10)fVar2 * (float10)0.01);
  return;
}


