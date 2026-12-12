
/* ==== FUN_00460f10 @ 00460f10 ==== 
 * signature: undefined __thiscall FUN_00460f10(void * this, undefined4 param_1)
 * body: 00460f10-00460f71
 */

void __thiscall FUN_00460f10(void *this,undefined4 param_1)

{
  int iVar1;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_10 = *(int *)((int)this + 4);
  local_c = *(int *)((int)this + 8);
  local_8 = *(int *)((int)this + 0xc) + local_10;
  local_4 = *(int *)((int)this + 0x10) + local_c;
  iVar1 = (**(code **)(**(int **)((int)this + 0x2c) + 0x30))
                    (*(int **)((int)this + 0x2c),1,&local_10,param_1);
  if (iVar1 != 0) {
    FUN_0045ea60(iVar1);
    FUN_00463cf0((byte *)s__s__d___D3DError_Clearing_z_buff_0049b1f0);
  }
  return;
}


