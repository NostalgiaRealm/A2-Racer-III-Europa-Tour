
/* ==== FUN_004018b0 @ 004018b0 ==== 
 * signature: undefined __cdecl FUN_004018b0(int param_1, int param_2, float param_3, undefined4 param_4, float param_5)
 * body: 004018b0-004019d6
 */

void __cdecl FUN_004018b0(int param_1,int param_2,float param_3,undefined4 param_4,float param_5)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  longlong lVar4;
  
  if (param_1 < 0x1e) {
    param_2 = (&DAT_004a2760)[param_1 * 0x2a];
  }
  else {
    FUN_00463cf0((byte *)s__s__d_Illegal_entry__d_in_FSM_ta_00486788);
  }
  iVar3 = *(int *)(param_2 * 0xc4 + 0xc + DAT_004e40e0);
  pfVar1 = (float *)(DAT_0050af00 + iVar3 + 0x78 + iVar3 * 0xa8);
  if (4096.0 <= *(float *)(DAT_0050af00 + iVar3 + 0x78 + iVar3 * 0xa8)) {
    *pfVar1 = *pfVar1 - 4096.0;
  }
  iVar3 = *(int *)(param_2 * 0xc4 + 0xc + DAT_004e40e0);
  pfVar1 = (float *)(DAT_0050af00 + iVar3 + 0x78 + iVar3 * 0xa8);
  if (*(float *)(DAT_0050af00 + iVar3 + 0x78 + iVar3 * 0xa8) < 0.0) {
    *pfVar1 = *pfVar1 + 4096.0;
  }
  lVar4 = FUN_004170a0(param_2,param_3,param_4,param_5);
  iVar3 = (int)lVar4;
  if (iVar3 < 0xc9) {
    if (iVar3 < -200) {
      fVar2 = -100.0;
    }
    else {
      fVar2 = (float)iVar3 * 0.5;
    }
  }
  else {
    fVar2 = 100.0;
  }
  *(float *)(&DAT_004a27d4 + param_1 * 0xa8) = fVar2;
  return;
}


