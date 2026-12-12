
/* ==== FUN_00439d30 @ 00439d30 ==== 
 * signature: undefined __thiscall FUN_00439d30(void * this, undefined4 param_1)
 * body: 00439d30-00439d5f
 */

void __thiscall FUN_00439d30(void *this,undefined4 param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)((int)this + 0x2c) + 0x20))(*(int **)((int)this + 0x2c),param_1);
  if (iVar1 != 0) {
    FUN_0045ea60(iVar1);
    FUN_00463cf0((byte *)s__s__d____error_setting_material_a_004942e4);
  }
  return;
}


