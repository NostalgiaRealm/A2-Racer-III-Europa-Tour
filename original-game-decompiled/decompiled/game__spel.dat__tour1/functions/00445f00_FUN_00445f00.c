
/* ==== FUN_00445f00 @ 00445f00 ==== 
 * signature: undefined __thiscall FUN_00445f00(void * this, undefined4 param_1)
 * body: 00445f00-00445fee
 */

void __thiscall FUN_00445f00(void *this,undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *local_8;
  int local_4;
  
  local_4 = 0;
  if (0 < *(int *)((int)this + 0x80)) {
    local_8 = (int *)((int)this + 0x58);
    iVar4 = DAT_0050af00;
    iVar5 = DAT_0050b238;
    do {
      iVar2 = *local_8 * 0xa9 + iVar4;
      iVar1 = *(int *)(iVar2 + 4);
      if ((iVar1 == *(int *)(*(int *)((int)this + 0xc) * 0xa9 + iVar4 + 4)) &&
         (*(int *)(iVar2 + 8) == 1)) {
        iVar2 = 0;
        iVar1 = *(int *)(*(int *)(*(int *)(iVar1 * 9 + 4 + DAT_0050af98) + 4) * 0x10 + DAT_0050af50)
                * 0xbc;
        if (0 < *(int *)(iVar1 + 0x84 + iVar5)) {
          iVar3 = 0;
          do {
            iVar2 = iVar2 + 1;
            *(undefined4 *)(*(int *)(iVar1 + 0x80 + iVar5) + 0x10 + iVar3) = param_1;
            iVar3 = iVar3 + 0x20;
            iVar4 = DAT_0050af00;
            iVar5 = DAT_0050b238;
          } while (iVar2 < *(int *)(iVar1 + 0x84 + DAT_0050b238));
        }
      }
      local_4 = local_4 + 1;
      local_8 = local_8 + 1;
    } while (local_4 < *(int *)((int)this + 0x80));
  }
  return;
}


