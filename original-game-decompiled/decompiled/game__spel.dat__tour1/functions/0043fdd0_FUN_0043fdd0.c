
/* ==== FUN_0043fdd0 @ 0043fdd0 ==== 
 * signature: undefined __cdecl FUN_0043fdd0(float * param_1)
 * body: 0043fdd0-0043fedf
 */

void __cdecl FUN_0043fdd0(float *param_1)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  float *in_stack_00000048;
  float local_c0 [16];
  float local_80 [16];
  float local_40 [16];
  
  pfVar2 = (float *)&stack0x00000008;
  pfVar3 = local_40;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pfVar3 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    pfVar3 = pfVar3 + 1;
  }
  FUN_0043fb50(local_c0);
  if (((*in_stack_00000048 != 0.0) || (in_stack_00000048[1] != 0.0)) ||
     (in_stack_00000048[2] != 0.0)) {
    FUN_0043fc10(local_80,*in_stack_00000048);
    FUN_0043fb90(local_c0,local_c0,(int)local_80);
    FUN_0043fc40(local_80,in_stack_00000048[1]);
    FUN_0043fb90(local_c0,local_c0,(int)local_80);
    FUN_0043fc70(local_80,in_stack_00000048[2]);
    FUN_0043fb90(local_c0,local_c0,(int)local_80);
    FUN_0043fb90(local_40,local_40,(int)local_c0);
  }
  pfVar2 = local_40;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_1 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    param_1 = param_1 + 1;
  }
  return;
}


