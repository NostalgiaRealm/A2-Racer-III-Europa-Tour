
/* ==== FUN_00418060 @ 00418060 ==== 
 * signature: undefined __cdecl FUN_00418060(int param_1, float param_2)
 * body: 00418060-004180ef
 */

void __cdecl FUN_00418060(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float10 fVar4;
  float local_18 [2];
  float local_10;
  float local_c [3];
  
  fVar4 = FUN_00417d10(param_1,0,param_2);
  pfVar3 = (float *)FUN_00417e50(local_18,(float)fVar4,0,param_2);
  fVar1 = *pfVar3;
  fVar2 = pfVar3[1];
  local_10 = pfVar3[2];
  fVar4 = FUN_00417d10(param_1,2,param_2);
  pfVar3 = (float *)FUN_00417e50(local_c,(float)fVar4,2,param_2);
  FUN_00417f70(param_1,fVar1,fVar2,local_10,*pfVar3,pfVar3[1],pfVar3[2]);
  return;
}


