
/* ==== FUN_00404670 @ 00404670 ==== 
 * signature: undefined __cdecl FUN_00404670(float param_1)
 * body: 00404670-004046ae
 */

void __cdecl FUN_00404670(float param_1)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = (int)param_1 * 0xa8;
  *(undefined4 *)(&DAT_004a27a0 + iVar1) = 0;
  FUN_00404010(param_1);
  fVar2 = FUN_00449130(0x4e5de0);
  *(float *)(&DAT_004a276c + iVar1) = (float)(fVar2 + (float10)*(float *)(&DAT_004a276c + iVar1));
  return;
}


