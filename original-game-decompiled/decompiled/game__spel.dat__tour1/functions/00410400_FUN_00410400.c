
/* ==== FUN_00410400 @ 00410400 ==== 
 * signature: undefined __cdecl FUN_00410400(float param_1)
 * body: 00410400-0041047e
 */

void __cdecl FUN_00410400(float param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  
  iVar3 = (int)param_1 * 0xa8;
  *(undefined4 *)(&DAT_004a27a0 + iVar3) = 0;
  iVar2 = FUN_0040e3c0((int)param_1);
  piVar1 = (int *)((&DAT_004a4a58)[iVar2 * 3] * 0x50 + 8 + DAT_004e5df8);
  FUN_004019e0((int)param_1,iVar2,*piVar1,(float)piVar1[1],piVar1[2]);
  FUN_00401a20(param_1);
  fVar4 = FUN_00449130(0x4e5de0);
  *(float *)(&DAT_004a27a8 + iVar3) = (float)(fVar4 + (float10)*(float *)(&DAT_004a27a8 + iVar3));
  return;
}


