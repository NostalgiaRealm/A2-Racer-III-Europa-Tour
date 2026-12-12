
/* ==== FUN_00401420 @ 00401420 ==== 
 * signature: undefined __cdecl FUN_00401420(float param_1, int param_2, float param_3, undefined4 param_4)
 * body: 00401420-00401510
 */

void __cdecl FUN_00401420(float param_1,int param_2,float param_3,undefined4 param_4)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float unaff_EDI;
  
  iVar2 = (&DAT_004a2760)[(int)param_1 * 0x2a];
  iVar3 = *(int *)(iVar2 * 0xc4 + 0xc + DAT_004e40e0);
  pfVar1 = (float *)(DAT_0050af00 + iVar3 + 0x78 + iVar3 * 0xa8);
  if (*(float *)(DAT_0050af00 + iVar3 + 0x78 + iVar3 * 0xa8) < 0.0) {
    *pfVar1 = *pfVar1 + 4096.0;
  }
  iVar3 = *(int *)(iVar2 * 0xc4 + 0xc + DAT_004e40e0);
  pfVar1 = (float *)(DAT_0050af00 + iVar3 + 0x78 + iVar3 * 0xa8);
  if (4096.0 <= *(float *)(DAT_0050af00 + iVar3 + 0x78 + iVar3 * 0xa8)) {
    *pfVar1 = *pfVar1 - 4096.0;
  }
  FUN_004171b0(param_1);
  FUN_00401150((int)param_1,param_2,param_3,param_4,unaff_EDI);
  FUN_004174a0((int)param_1);
  FUN_00415cf0(iVar2);
  FUN_00415e00(iVar2);
  iVar3 = FUN_0040ac30(iVar2);
  if (iVar3 == -1) {
    FUN_00416050(iVar2);
  }
  return;
}


