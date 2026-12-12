
/* ==== FUN_0040c210 @ 0040c210 ==== 
 * signature: undefined __cdecl FUN_0040c210(char * param_1)
 * body: 0040c210-0040c2e8
 */

void __cdecl FUN_0040c210(char *param_1)

{
  float *pfVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  float10 fVar5;
  int local_4;
  
  pcVar2 = param_1;
  iVar4 = (&DAT_004a3be0)[(int)param_1 * 0xd];
  uVar3 = FUN_0040b550(param_1,&local_4,(int *)&param_1);
  if ((char)uVar3 == '\x01') {
    FUN_0040bd30((int)pcVar2,local_4,(int)param_1);
    return;
  }
  iVar4 = iVar4 * 0xc4;
  pfVar1 = (float *)(iVar4 + 0x98 + DAT_004e40e0);
  fVar5 = FUN_00449130(0x4e5de0);
  *pfVar1 = (float)((float10)*pfVar1 -
                   fVar5 * (float10)*(float *)(iVar4 + 0x98 + DAT_004e40e0) * (float10)4.0);
  pfVar1 = (float *)(iVar4 + 0x90 + DAT_004e40e0);
  fVar5 = FUN_00449130(0x4e5de0);
  *pfVar1 = (float)((float10)*pfVar1 -
                   fVar5 * (float10)*(float *)(iVar4 + 0x90 + DAT_004e40e0) * (float10)4.0);
  pfVar1 = (float *)(iVar4 + 0xa0 + DAT_004e40e0);
  fVar5 = FUN_00449130(0x4e5de0);
  *pfVar1 = (float)((float10)*pfVar1 -
                   fVar5 * (float10)*(float *)(iVar4 + 0xa0 + DAT_004e40e0) * (float10)5.0);
  return;
}


