
/* ==== FUN_0041bd60 @ 0041bd60 ==== 
 * signature: undefined __fastcall FUN_0041bd60(int param_1)
 * body: 0041bd60-0041be04
 */

void __fastcall FUN_0041bd60(int param_1)

{
  int iVar1;
  int iVar2;
  void *this;
  longlong lVar3;
  longlong lVar4;
  
  iVar1 = *(int *)(param_1 + 0xc);
  lVar3 = __ftol();
  iVar2 = *(int *)(param_1 + 0x14);
  lVar4 = __ftol();
  this = (void *)FUN_00453380(&DAT_004da964,*(int *)(param_1 + 8));
  FUN_00452c20(this,(int)lVar3 + iVar1);
  FUN_00452b70(this,(int)lVar4 + iVar2);
  return;
}


