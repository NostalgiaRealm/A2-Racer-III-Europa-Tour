
/* ==== FUN_00414b70 @ 00414b70 ==== 
 * signature: int __thiscall FUN_00414b70(void * this, int param_1)
 * body: 00414b70-00414bbe
 */

int __thiscall FUN_00414b70(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00414b00(this,param_1);
  if (iVar1 == -1) {
    FUN_00463cf0((byte *)s__s___d__Cannot_find_vehicle_name_00489760);
  }
  return *(int *)(*(int *)((int)this + 4) + 4) + iVar1 * 0x4c;
}


