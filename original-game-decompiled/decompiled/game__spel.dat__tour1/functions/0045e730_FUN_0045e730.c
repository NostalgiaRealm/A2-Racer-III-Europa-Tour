
/* ==== FUN_0045e730 @ 0045e730 ==== 
 * signature: undefined __thiscall FUN_0045e730(void * this, undefined4 param_1, undefined4 * param_2, int param_3)
 * body: 0045e730-0045e7a6
 */

void __thiscall FUN_0045e730(void *this,undefined4 param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(int *)this != 1) {
    FUN_00463cf0((byte *)s__s__d____mesh_is_not_of_requeste_00497834);
  }
  if (*(int *)((int)this + 4) != 1) {
    FUN_00463cf0((byte *)s__s__d____vertices_were_not__yet__00497804);
  }
  if ((param_3 < 0) || (*(int *)((int)this + 0x7c) <= param_3)) {
    FUN_00463cf0((byte *)s__s__d____index__d_is_out_of_VERT_004977d0);
  }
  puVar2 = (undefined4 *)(*(int *)((int)this + 0x78) + param_3 * 0x20);
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_2 = *puVar2;
    puVar2 = puVar2 + 1;
    param_2 = param_2 + 1;
  }
  return;
}


