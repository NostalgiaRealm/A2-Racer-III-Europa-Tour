
/* ==== FUN_00417e50 @ 00417e50 ==== 
 * signature: undefined __cdecl FUN_00417e50(float * param_1, float param_2, int param_3, float param_4)
 * body: 00417e50-00417f68
 */

void __cdecl FUN_00417e50(float *param_1,float param_2,int param_3,float param_4)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float local_14;
  float local_10;
  
  if ((param_3 == 0) || (param_3 == 1)) {
    iVar2 = (DAT_004da94c + DAT_004da8a4 * 0x2b) * 4;
    local_10 = *(float *)(&DAT_004a595c + iVar2);
    local_14 = *(float *)(&DAT_004a5964 + iVar2);
    fVar3 = *(float *)(&DAT_004a596c + iVar2);
  }
  else {
    iVar2 = (DAT_004da94c + DAT_004da8a4 * 0x2b) * 4;
    local_10 = *(float *)(&DAT_004a5944 + iVar2);
    local_14 = *(float *)(&DAT_004a594c + iVar2);
    fVar3 = *(float *)(&DAT_004a5954 + iVar2);
  }
  fVar1 = *(float *)(&DAT_004a58ec + DAT_004da8a4 * 0xac);
  fVar4 = FUN_00417e00(param_3);
  fVar5 = (float10)fsin((float10)fVar3 * (float10)param_2);
  fVar6 = (float10)fcos((float10)(param_4 * fVar1 * 0.01));
  *param_1 = (float)(fVar6 * ((float10)local_10 * (float10)param_2 + fVar5 * (float10)local_14) *
                             fVar4 * (float10)0.25);
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  return;
}


