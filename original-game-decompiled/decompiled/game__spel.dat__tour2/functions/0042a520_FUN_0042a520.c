
/* ==== FUN_0042a520 @ 0042a520 ==== 
 * signature: undefined __thiscall FUN_0042a520(void * this, int param_1, int param_2)
 * body: 0042a520-0042a622
 */

void __thiscall FUN_0042a520(void *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  float local_c [3];
  
  iVar1 = *(int *)(DAT_004e40e0 + 0x1c + param_1 * 0xc4);
  iVar2 = DAT_004e5e40 + 0x24 + iVar1 * 0x984;
  local_18 = *(float *)(DAT_004e5e40 + 0x24 + iVar1 * 0x984);
  local_14 = *(undefined4 *)(iVar2 + 4);
  local_10 = *(undefined4 *)(iVar2 + 8);
  FUN_00429d60(this,local_c,&local_18);
  __ftol();
  lVar3 = __ftol();
  iVar2 = (int)lVar3;
  __ftol();
  lVar3 = __ftol();
  FUN_0042a840((void *)(*(int *)(*(int *)((int)this + 0xcc) + 4) + param_2 * 0x8c),(int)lVar3,iVar2)
  ;
  return;
}


