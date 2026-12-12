
/* ==== FUN_00451dd0 @ 00451dd0 ==== 
 * signature: undefined __thiscall FUN_00451dd0(void * this, int param_1)
 * body: 00451dd0-00451e26
 */

void __thiscall FUN_00451dd0(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)((int)this + 4);
  iVar2 = 2;
  iVar1 = DAT_0050b1d8;
  do {
    if (((*(int *)(iVar1 + 8 + piVar3[-1] * 0x48) == *(int *)(param_1 * 0x48 + 8 + iVar1)) &&
        (*(int *)(param_1 * 0x48 + 0x2c + iVar1) == 4)) && (*piVar3 != param_1)) {
      FUN_0045b470(param_1);
      *piVar3 = param_1;
      iVar1 = DAT_0050b1d8;
    }
    piVar3 = (int *)((int)piVar3 + 9);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


