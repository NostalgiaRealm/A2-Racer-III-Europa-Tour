
/* ==== FUN_00405160 @ 00405160 ==== 
 * signature: undefined __cdecl FUN_00405160(float param_1)
 * body: 00405160-00405251
 */

void __cdecl FUN_00405160(float param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  
  iVar4 = (int)param_1 * 0xa8;
  iVar2 = (&DAT_004a2760)[(int)param_1 * 0x2a];
  *(undefined4 *)(iVar2 * 0xc4 + 0x40 + DAT_004e40e0) = 0;
  iVar3 = FUN_0040e3c0((int)param_1);
  piVar1 = (int *)((&DAT_004a4a58)[iVar3 * 3] * 0x50 + 8 + DAT_004e5df8);
  FUN_004019e0((int)param_1,iVar3,*piVar1,(float)piVar1[1],piVar1[2]);
  iVar3 = DAT_004e40e0;
  *(undefined4 *)(&DAT_004a27e0 + iVar4) = 0;
  if (16.0 < *(float *)(iVar2 * 0xc4 + 0x98 + iVar3)) {
    *(undefined4 *)(&DAT_004a27d8 + iVar4) = 0;
    fVar5 = FUN_00449130(0x4e5de0);
    fVar5 = fVar5 * (float10)200.0 + (float10)*(float *)(&DAT_004a27dc + iVar4);
    *(float *)(&DAT_004a27dc + iVar4) = (float)fVar5;
    if ((float10)100.0 < fVar5) {
      *(undefined4 *)(&DAT_004a27dc + iVar4) = 0x42c80000;
    }
  }
  FUN_00401a20(param_1);
  fVar5 = FUN_00449130(0x4e5de0);
  *(float *)(&DAT_004a27a8 + iVar4) = (float)(fVar5 + (float10)*(float *)(&DAT_004a27a8 + iVar4));
  return;
}


