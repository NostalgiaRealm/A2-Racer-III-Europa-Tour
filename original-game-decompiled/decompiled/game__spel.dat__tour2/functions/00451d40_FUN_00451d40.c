
/* ==== FUN_00451d40 @ 00451d40 ==== 
 * signature: undefined __thiscall FUN_00451d40(void * this, int param_1, int param_2)
 * body: 00451d40-00451d88
 */

void __thiscall FUN_00451d40(void *this,int param_1,int param_2)

{
  int *piVar1;
  
  FUN_00463b40((byte *)s_TXTCACHE_Filling_pipeline__d_00498df8);
  piVar1 = (int *)((int)this + param_1 * 9);
  FUN_00463b40((byte *)s_TXTCACHE_Filling_with_texture__d_00498d50);
  *(undefined4 *)(DAT_0050b1d8 + 0x2c + param_2 * 0x48) = 4;
  *piVar1 = param_2;
  piVar1[1] = param_2;
  *(undefined1 *)(piVar1 + 2) = 1;
  return;
}


