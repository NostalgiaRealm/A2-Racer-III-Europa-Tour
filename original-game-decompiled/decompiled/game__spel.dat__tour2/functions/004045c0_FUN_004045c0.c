
/* ==== FUN_004045c0 @ 004045c0 ==== 
 * signature: undefined __cdecl FUN_004045c0(float param_1)
 * body: 004045c0-00404602
 */

void __cdecl FUN_004045c0(float param_1)

{
  byte bVar1;
  undefined3 extraout_var;
  int iVar2;
  float10 fVar3;
  
  iVar2 = (int)param_1 * 0xa8;
  bVar1 = FUN_00413da0((int)param_1);
  *(uint *)(&DAT_004a27a0 + iVar2) = CONCAT31(extraout_var,bVar1);
  FUN_00404010(param_1);
  fVar3 = FUN_00449130(0x4e5de0);
  *(float *)(&DAT_004a276c + iVar2) = (float)(fVar3 + (float10)*(float *)(&DAT_004a276c + iVar2));
  return;
}


