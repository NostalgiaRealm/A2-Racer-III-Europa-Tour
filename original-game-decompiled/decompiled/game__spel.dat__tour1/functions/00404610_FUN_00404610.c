
/* ==== FUN_00404610 @ 00404610 ==== 
 * signature: undefined __cdecl FUN_00404610(float param_1)
 * body: 00404610-0040466a
 */

void __cdecl FUN_00404610(float param_1)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  
  iVar2 = (int)param_1 * 0xa8;
  *(undefined4 *)(&DAT_004a27a0 + iVar2) = 0;
  FUN_00404010(param_1);
  fVar3 = FUN_00449130(0x4e5de0);
  iVar1 = DAT_004da8a0;
  *(float *)(&DAT_004a276c + iVar2) = (float)(fVar3 + (float10)*(float *)(&DAT_004a276c + iVar2));
  if (*(int *)(&DAT_004a2790 + iVar2) == iVar1) {
    FUN_00411970(&DAT_004a4c18,5,iVar1);
  }
  return;
}


