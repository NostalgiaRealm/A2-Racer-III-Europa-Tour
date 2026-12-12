
/* ==== FUN_004365e0 @ 004365e0 ==== 
 * signature: undefined __cdecl FUN_004365e0(int param_1, int param_2, int param_3)
 * body: 004365e0-00436715
 */

void __cdecl FUN_004365e0(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  void *this;
  int iVar11;
  longlong lVar12;
  
  iVar10 = FUN_0042de20();
  if (iVar10 != 0) {
    iVar10 = DAT_004e40e0 + param_1 * 0xc4;
    fVar8 = *(float *)(iVar10 + 0x90);
    fVar9 = *(float *)(iVar10 + 0x98);
    iVar11 = DAT_0050af00 + *(int *)(iVar10 + 0xc) * 0xa9;
    lVar12 = __ftol();
    iVar10 = (DAT_00499e9c & (uint)lVar12) * 4;
    fVar1 = *(float *)(iVar10 + DAT_0050b028);
    fVar2 = *(float *)(iVar10 + DAT_0050afe0);
    fVar3 = *(float *)(iVar10 + DAT_0050afe0);
    fVar4 = *(float *)(iVar10 + DAT_0050b028);
    fVar5 = *(float *)(iVar11 + 0x50);
    fVar6 = *(float *)(iVar11 + 0x54);
    fVar7 = *(float *)(iVar11 + 0x58);
    FUN_00463b40((byte *)s_Handling_sound_source_object__d_00493ae4);
    this = (void *)FUN_00453380(&DAT_004da964,param_2);
    FUN_004530c0(this,fVar5 * 0.1,fVar6 * 0.1,fVar7 * 0.1,fVar1 * fVar8 - fVar2 * fVar9,0,
                 fVar4 * fVar9 + fVar3 * fVar8,param_3);
  }
  return;
}


