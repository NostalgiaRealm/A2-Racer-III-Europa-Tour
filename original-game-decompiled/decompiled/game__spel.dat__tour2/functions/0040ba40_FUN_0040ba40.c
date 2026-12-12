
/* ==== FUN_0040ba40 @ 0040ba40 ==== 
 * signature: undefined __cdecl FUN_0040ba40(int param_1, int param_2, undefined4 param_3, float param_4)
 * body: 0040ba40-0040bc08
 */

void __cdecl FUN_0040ba40(int param_1,int param_2,undefined4 param_3,float param_4)

{
  float *pfVar1;
  int iVar2;
  float10 fVar3;
  float local_4;
  
  local_4 = 1000.0;
  iVar2 = (&DAT_004a3be0)[param_1 * 0xd];
  if ((50.0 < ABS(param_4)) && (local_4 = 30.0 - ABS(param_4) * 0.05, local_4 < 10.0)) {
    local_4 = 10.0;
  }
  if (*(float *)(&DAT_004a3c04 + param_1 * 0x34) < local_4) {
    local_4 = *(float *)(&DAT_004a3c04 + param_1 * 0x34);
  }
  fVar3 = FUN_004135f0(iVar2,param_2);
  if (fVar3 < (float10)local_4) {
    fVar3 = FUN_004135f0(iVar2,param_2);
    local_4 = (float)fVar3;
  }
  if ((&DAT_004a3be4)[param_1 * 0xd] != 3) {
    fVar3 = FUN_0040b930(param_1);
    if (fVar3 < (float10)local_4) {
      fVar3 = FUN_0040b930(param_1);
      local_4 = (float)fVar3;
    }
    iVar2 = iVar2 * 0xc4;
    pfVar1 = (float *)(iVar2 + 0x98 + DAT_004e40e0);
    if (local_4 <= *(float *)(iVar2 + 0x98 + DAT_004e40e0)) {
      if (local_4 < *pfVar1) {
        if (*pfVar1 < local_4 + 4.0) {
          fVar3 = FUN_00449130(0x4e5de0);
          *pfVar1 = (float)((float10)*pfVar1 -
                           fVar3 * (float10)*(float *)(iVar2 + 0x98 + DAT_004e40e0));
          return;
        }
        fVar3 = FUN_00449130(0x4e5de0);
        fVar3 = fVar3 * (float10)*(float *)(iVar2 + 0x98 + DAT_004e40e0);
        *pfVar1 = (float)((float10)*pfVar1 - (fVar3 + fVar3));
      }
      return;
    }
    fVar3 = FUN_00449130(0x4e5de0);
    *pfVar1 = (float)(fVar3 * (float10)4.0 + (float10)*pfVar1);
    return;
  }
  iVar2 = iVar2 * 0xc4;
  pfVar1 = (float *)(iVar2 + 0x98 + DAT_004e40e0);
  fVar3 = FUN_00449130(0x4e5de0);
  *pfVar1 = (float)((float10)*pfVar1 - fVar3 * (float10)*(float *)(iVar2 + 0x98 + DAT_004e40e0));
  pfVar1 = (float *)(iVar2 + 0x90 + DAT_004e40e0);
  fVar3 = FUN_00449130(0x4e5de0);
  *pfVar1 = (float)((float10)*pfVar1 - fVar3 * (float10)*(float *)(iVar2 + 0x90 + DAT_004e40e0));
  return;
}


