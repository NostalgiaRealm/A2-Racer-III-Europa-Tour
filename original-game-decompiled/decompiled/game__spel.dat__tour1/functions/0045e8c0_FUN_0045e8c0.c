
/* ==== FUN_0045e8c0 @ 0045e8c0 ==== 
 * signature: undefined __thiscall FUN_0045e8c0(void * this, undefined4 param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 0045e8c0-0045e9c0
 */

void __thiscall
FUN_0045e8c0(void *this,undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  
  if (*(int *)((int)this + 4) == 0) {
    FUN_00463cf0((byte *)s__s__d____mesh_has_not_been_initi_0049a520);
  }
  if (*(int *)this == 1) {
    if ((param_2 < 0) || (*(int *)((int)this + 0x7c) <= param_2)) {
      FUN_00463cf0((byte *)s__s__d____error__d_out_of_mesh_LV_00497790);
    }
    iVar1 = param_2 * 0x20;
    *(undefined4 *)(*(int *)((int)this + 0x78) + iVar1) = param_3;
    *(undefined4 *)(*(int *)((int)this + 0x78) + 4 + iVar1) = param_4;
    *(undefined4 *)(*(int *)((int)this + 0x78) + 8 + iVar1) = param_5;
    *(undefined4 *)(*(int *)((int)this + 0x78) + 0xc + iVar1) = param_3;
    *(undefined4 *)(*(int *)((int)this + 0x78) + 0x10 + iVar1) = param_4;
    *(undefined4 *)(*(int *)((int)this + 0x78) + 0x14 + iVar1) = param_5;
    *(undefined4 *)(*(int *)((int)this + 0x78) + 0x18 + iVar1) = in_stack_00000024;
    *(undefined4 *)(*(int *)((int)this + 0x78) + 0x1c + iVar1) = in_stack_00000028;
  }
  else if (*(int *)this == 2) {
    if ((param_2 < 0) || (*(int *)((int)this + 0x84) <= param_2)) {
      FUN_00463cf0((byte *)s__s__d____error__d_out_of_mesh_LV_00497790);
    }
    puVar2 = &param_4;
    puVar3 = (undefined4 *)(*(int *)((int)this + 0x80) + param_2 * 0x20);
    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    return;
  }
  return;
}


