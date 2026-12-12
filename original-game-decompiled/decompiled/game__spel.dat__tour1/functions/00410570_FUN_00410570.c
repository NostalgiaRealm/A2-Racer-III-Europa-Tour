
/* ==== FUN_00410570 @ 00410570 ==== 
 * signature: undefined __cdecl FUN_00410570(float param_1)
 * body: 00410570-004105f9
 */

void __cdecl FUN_00410570(float param_1)

{
  int *piVar1;
  byte bVar2;
  undefined3 extraout_var;
  int iVar3;
  int iVar4;
  float10 fVar5;
  
  iVar4 = (int)param_1 * 0xa8;
  *(undefined4 *)(&DAT_004a2790 + iVar4) = DAT_004da8a0;
  bVar2 = FUN_00413da0((int)param_1);
  *(uint *)(&DAT_004a27a0 + iVar4) = CONCAT31(extraout_var,bVar2);
  iVar3 = FUN_0040e3c0((int)param_1);
  piVar1 = (int *)((&DAT_004a4a58)[iVar3 * 3] * 0x50 + 8 + DAT_004e5df8);
  FUN_004019e0((int)param_1,iVar3,*piVar1,(float)piVar1[1],piVar1[2]);
  FUN_00401a20(param_1);
  fVar5 = FUN_00449130(0x4e5de0);
  *(float *)(&DAT_004a27a8 + iVar4) = (float)(fVar5 + (float10)*(float *)(&DAT_004a27a8 + iVar4));
  return;
}


