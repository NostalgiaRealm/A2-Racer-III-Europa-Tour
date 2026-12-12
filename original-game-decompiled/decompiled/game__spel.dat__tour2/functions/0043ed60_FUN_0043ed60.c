
/* ==== FUN_0043ed60 @ 0043ed60 ==== 
 * signature: undefined __stdcall FUN_0043ed60(void)
 * body: 0043ed60-0043f028
 */

void FUN_0043ed60(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  void *this;
  undefined4 *puVar5;
  longlong lVar6;
  float fStack00000034;
  float fStack00000038;
  float fStack0000003c;
  float in_stack_00000044;
  float fStack00000048;
  float in_stack_0000004c;
  float fStack00000050;
  undefined4 uStack00000054;
  float fStack00000058;
  float in_stack_ffffff80;
  float in_stack_ffffff84;
  float in_stack_ffffff88;
  float local_24;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004806bb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  lVar6 = __ftol();
  iVar4 = ((uint)lVar6 & DAT_00499e9c) * 4;
  uStack00000054 = 0;
  fStack00000050 =
       *(float *)(iVar4 + DAT_0050b028) * in_stack_00000044 -
       *(float *)(iVar4 + DAT_0050afe0) * in_stack_0000004c;
  fStack00000048 = 0.0;
  fVar1 = *(float *)(iVar4 + DAT_0050afe0) * in_stack_00000044 +
          *(float *)(iVar4 + DAT_0050b028) * in_stack_0000004c;
  fVar2 = SQRT(fStack00000050 * fStack00000050 + fVar1 * fVar1);
  fStack00000058 = fVar1;
  FUN_00409bf0(&local_24,fStack00000050 / fVar2,0.0 / fVar2,fVar1 / fVar2);
  fVar3 = DAT_004da8d0;
  fVar2 = DAT_004da8c8;
  fStack00000050 = fStack00000050 * 6.0;
  fStack00000048 = DAT_004da8cc;
  local_24 = DAT_0050ae30;
  local_20 = DAT_0050ae34;
  local_1c = DAT_0050ae38;
  uStack00000054 = 0;
  fStack00000058 = fVar1 * 5.0 + fStack00000058;
  lVar6 = __ftol();
  iVar4 = (DAT_00499e9c & (uint)lVar6) * 4;
  fVar1 = *(float *)(iVar4 + DAT_0050afe0) * local_1c;
  local_1c = *(float *)(iVar4 + DAT_0050b028) * local_1c +
             *(float *)(iVar4 + DAT_0050afe0) * local_24;
  fStack00000034 = (*(float *)(iVar4 + DAT_0050b028) * local_24 - fVar1) + fVar2;
  in_stack_0000004c = fVar3 + local_1c;
  fStack00000038 = fStack00000048 + 5.0;
  if ((fStack00000034 < 0.01) && (in_stack_0000004c < 0.01)) {
    fStack00000034 = 8.0;
    in_stack_0000004c = -16.0;
  }
  fStack0000003c = in_stack_0000004c;
  local_18 = 0x3f800000;
  local_14 = 0x3f800000;
  local_10 = 0x3f800000;
  fStack00000048 = fStack00000038;
  this = operator_new(0xb0);
  local_4 = 0;
  if (this != (void *)0x0) {
    puVar5 = (undefined4 *)&stack0xffffff80;
    for (iVar4 = 0x10; register0x00000010 = (BADSPACEBASE *)((int)register0x00000010 + 4),
        iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *(undefined4 *)register0x00000010;
      puVar5 = puVar5 + 1;
    }
    FUN_00449130(0x4e5de0);
    lVar6 = __ftol();
    FUN_0043f030(this,(int)lVar6,in_stack_ffffff80,in_stack_ffffff84,in_stack_ffffff88);
  }
  ExceptionList = local_c;
  return;
}


