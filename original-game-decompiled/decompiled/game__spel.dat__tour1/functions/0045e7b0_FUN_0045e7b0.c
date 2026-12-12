
/* ==== FUN_0045e7b0 @ 0045e7b0 ==== 
 * signature: undefined __thiscall FUN_0045e7b0(void * this, undefined4 param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 0045e7b0-0045e8b8
 */

void __thiscall
FUN_0045e7b0(void *this,undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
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
    puVar1 = &param_4;
    puVar3 = (undefined4 *)(*(int *)((int)this + 0x78) + param_2 * 0x20);
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  else if (*(int *)this == 2) {
    if ((param_2 < 0) || (*(int *)((int)this + 0x84) <= param_2)) {
      FUN_00463cf0((byte *)s__s__d____error__d_out_of_mesh_LV_00497790);
    }
    iVar2 = param_2 * 0x20;
    *(undefined4 *)(*(int *)((int)this + 0x80) + iVar2) = param_3;
    *(undefined4 *)(*(int *)((int)this + 0x80) + 4 + iVar2) = param_4;
    *(undefined4 *)(*(int *)((int)this + 0x80) + 8 + iVar2) = param_5;
    *(undefined4 *)(*(int *)((int)this + 0x80) + 0x18 + iVar2) = in_stack_00000024;
    *(undefined4 *)(*(int *)((int)this + 0x80) + 0x1c + iVar2) = in_stack_00000028;
    *(undefined4 *)(*(int *)((int)this + 0x80) + 0x10 + iVar2) = 0xffffff;
    *(undefined4 *)(*(int *)((int)this + 0x80) + 0x14 + iVar2) = 0;
    return;
  }
  return;
}


