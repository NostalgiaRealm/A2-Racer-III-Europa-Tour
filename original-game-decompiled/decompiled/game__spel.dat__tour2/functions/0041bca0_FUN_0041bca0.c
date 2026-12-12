
/* ==== FUN_0041bca0 @ 0041bca0 ==== 
 * signature: undefined __thiscall FUN_0041bca0(void * this, int param_1)
 * body: 0041bca0-0041bd50
 */

void __thiscall FUN_0041bca0(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  void *this_00;
  longlong lVar4;
  longlong lVar5;
  
  iVar2 = *(int *)(*(int *)((int)this + 4) + 4 + param_1 * 0x14);
  piVar1 = (int *)(*(int *)((int)this + 4) + param_1 * 0x14);
  lVar4 = __ftol();
  iVar3 = piVar1[3];
  lVar5 = __ftol();
  this_00 = (void *)FUN_00453380(&DAT_004da964,*piVar1);
  FUN_00452c20(this_00,(int)lVar4 + iVar2);
  FUN_00452b70(this_00,(int)lVar5 + iVar3);
  return;
}


