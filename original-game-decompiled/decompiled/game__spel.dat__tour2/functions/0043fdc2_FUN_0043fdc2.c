
/* ==== FUN_0043fdc2 @ 0043fdc2 ==== 
 * signature: undefined __stdcall FUN_0043fdc2(float * param_1)
 * body: 0043fdc2-0043fdcf
 */

void FUN_0043fdc2(float *param_1)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  float *in_stack_00000048;
  float afStack_c0 [16];
  float afStack_80 [16];
  float afStack_40 [16];
  
  pfVar2 = (float *)&stack0x00000008;
  pfVar3 = afStack_40;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pfVar3 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    pfVar3 = pfVar3 + 1;
  }
  FUN_0043fb50(afStack_c0);
  if (((*in_stack_00000048 != 0.0) || (in_stack_00000048[1] != 0.0)) ||
     (in_stack_00000048[2] != 0.0)) {
    FUN_0043fc10(afStack_80,*in_stack_00000048);
    FUN_0043fb90(afStack_c0,afStack_c0,(int)afStack_80);
    FUN_0043fc40(afStack_80,in_stack_00000048[1]);
    FUN_0043fb90(afStack_c0,afStack_c0,(int)afStack_80);
    FUN_0043fc70(afStack_80,in_stack_00000048[2]);
    FUN_0043fb90(afStack_c0,afStack_c0,(int)afStack_80);
    FUN_0043fb90(afStack_40,afStack_40,(int)afStack_c0);
  }
  pfVar2 = afStack_40;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_1 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    param_1 = param_1 + 1;
  }
  return;
}


