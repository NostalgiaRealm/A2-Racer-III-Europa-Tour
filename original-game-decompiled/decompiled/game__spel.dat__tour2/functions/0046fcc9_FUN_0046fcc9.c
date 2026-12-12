
/* ==== FUN_0046fcc9 @ 0046fcc9 ==== 
 * signature: int __thiscall FUN_0046fcc9(void * this, undefined4 * param_1, uint param_2)
 * body: 0046fcc9-0046fd3e
 */

int __thiscall FUN_0046fcc9(void *this,undefined4 *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    while( true ) {
      if ((int)param_2 < 1) {
        return local_8;
      }
      if (((undefined4 *)**(undefined4 **)((int)this + 0x20) == (undefined4 *)0x0) ||
         (uVar2 = **(uint **)((int)this + 0x30), (int)uVar2 < 1)) break;
      if ((int)param_2 < (int)uVar2) {
        uVar2 = param_2;
      }
      FUN_00474080((undefined4 *)**(undefined4 **)((int)this + 0x20),param_1,uVar2);
      local_8 = local_8 + uVar2;
      param_2 = param_2 - uVar2;
      **(int **)((int)this + 0x30) = **(int **)((int)this + 0x30) - uVar2;
      param_1 = (undefined4 *)((int)param_1 + uVar2);
      **(int **)((int)this + 0x20) = **(int **)((int)this + 0x20) + uVar2;
    }
    iVar1 = (**(code **)(*(int *)this + 4))(*(undefined1 *)param_1);
    if (iVar1 == -1) break;
    param_1 = (undefined4 *)((int)param_1 + 1);
    local_8 = local_8 + 1;
    param_2 = param_2 - 1;
  }
  return local_8;
}


