
/* ==== FUN_0042a3b0 @ 0042a3b0 ==== 
 * signature: undefined __thiscall FUN_0042a3b0(void * this, int param_1, int param_2, undefined4 param_3)
 * body: 0042a3b0-0042a515
 */

void __thiscall FUN_0042a3b0(void *this,int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  char unaff_SI;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  float local_98 [3];
  undefined4 local_8c [35];
  
  iVar1 = *(int *)(DAT_004e40e0 + 0x1c + param_1 * 0xc4);
  iVar2 = DAT_004e5e40 + 0x24 + iVar1 * 0x984;
  local_a4 = *(float *)(DAT_004e5e40 + 0x24 + iVar1 * 0x984);
  local_a0 = *(undefined4 *)(iVar2 + 4);
  local_9c = *(undefined4 *)(iVar2 + 8);
  FUN_00429d60(this,local_98,&local_a4);
  if (*(int *)((int)this + 0xe0) == 0) {
    uVar5 = 5;
    uVar4 = 5;
    __ftol();
    lVar3 = __ftol();
    iVar2 = (int)lVar3;
    __ftol();
  }
  else {
    uVar5 = 8;
    uVar4 = 8;
    __ftol();
    lVar3 = __ftol();
    iVar2 = (int)lVar3;
    __ftol();
  }
  lVar3 = __ftol();
  FUN_0042a8f0(local_8c,(int)lVar3,iVar2,uVar4,uVar5,param_2,param_3,unaff_SI);
  FUN_0042ac80(*(void **)((int)this + 0xcc),*(undefined4 **)((int)*(void **)((int)this + 0xcc) + 8),
               1,local_8c);
  return;
}


