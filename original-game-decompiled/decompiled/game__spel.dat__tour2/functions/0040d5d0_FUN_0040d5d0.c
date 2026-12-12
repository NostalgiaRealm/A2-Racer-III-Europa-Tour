
/* ==== FUN_0040d5d0 @ 0040d5d0 ==== 
 * signature: undefined4 __cdecl FUN_0040d5d0(int param_1)
 * body: 0040d5d0-0040d6a8
 */

undefined4 __cdecl FUN_0040d5d0(int param_1)

{
  float *pfVar1;
  char *pcVar2;
  undefined1 unaff_DI;
  float10 fVar3;
  undefined4 local_68 [23];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0048018a;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004529b0(local_68);
  local_4 = 0;
  pcVar2 = (char *)FUN_0040b480(param_1);
  if (pcVar2 != (char *)0xffffffff) {
    pfVar1 = (float *)(param_1 * 0xc4 + 0x90 + DAT_004e40e0);
    fVar3 = FUN_00449130(0x4e5de0);
    *pfVar1 = (float)((float10)*pfVar1 -
                     fVar3 * (float10)*(float *)(param_1 * 0xc4 + 0x90 + DAT_004e40e0) *
                     (float10)20.0);
    FUN_0040d510(pcVar2);
    FUN_0040d450((int)pcVar2);
    if ((*(uint *)(&DAT_004a3bf0 + (int)pcVar2 * 0x34) & 0x2000) != 0) {
      FUN_0040a7e0(param_1);
    }
    FUN_0041f200(param_1,1,unaff_DI);
  }
  local_4 = 0xffffffff;
  FUN_00452a30(local_68);
  ExceptionList = local_c;
  return 1;
}


