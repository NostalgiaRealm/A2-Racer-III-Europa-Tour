
/* ==== FUN_0043fee0 @ 0043fee0 ==== 
 * signature: undefined4 * __stdcall FUN_0043fee0(void)
 * body: 0043fee0-00440056
 */

undefined4 * FUN_0043fee0(void)

{
  int iVar1;
  void *this;
  undefined4 *puVar2;
  longlong lVar3;
  float in_stack_00000044;
  undefined4 uStack00000048;
  float in_stack_0000004c;
  float fStack00000050;
  undefined4 uStack00000054;
  float fStack00000058;
  void *in_stack_ffffff8c;
  float local_18 [3];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0048072b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  lVar3 = __ftol();
  iVar1 = ((uint)lVar3 & DAT_00499e9c) * 4;
  uStack00000048 = 0;
  fStack00000058 =
       *(float *)(iVar1 + DAT_0050afe0) * in_stack_00000044 +
       *(float *)(iVar1 + DAT_0050b028) * in_stack_0000004c;
  uStack00000054 = 0;
  local_18[1] = 0.0;
  fStack00000050 =
       (*(float *)(iVar1 + DAT_0050b028) * in_stack_00000044 -
       *(float *)(iVar1 + DAT_0050afe0) * in_stack_0000004c) * 6.0;
  fStack00000058 = fStack00000058 * 5.0 + fStack00000058;
  local_18[0] = fStack00000050;
  local_18[2] = fStack00000058;
  FUN_0043faf0(local_18);
  FUN_00449130(0x4e5de0);
  lVar3 = __ftol();
  this = operator_new(0xb0);
  local_4 = 0;
  if (this != (void *)0x0) {
    puVar2 = (undefined4 *)&stack0xffffff8c;
    for (iVar1 = 0x10; register0x00000010 = (BADSPACEBASE *)((int)register0x00000010 + 4),
        iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *(undefined4 *)register0x00000010;
      puVar2 = puVar2 + 1;
    }
    puVar2 = FUN_00440060(this,(int)lVar3,in_stack_ffffff8c);
    ExceptionList = local_c;
    return puVar2;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}


