
/* ==== FUN_0046d1f0 @ 0046d1f0 ==== 
 * signature: undefined __cdecl FUN_0046d1f0(FILE * param_1)
 * body: 0046d1f0-0046d282
 */

void __cdecl FUN_0046d1f0(FILE *param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == (FILE *)0x0) {
    FUN_00463cf0((byte *)s__s__d____null_ptr_assignment___0049eb14);
    return;
  }
  if (DAT_00510c14 == 0) {
    FUN_00463b40((byte *)s__s__d____file_close_0049ebe4);
    FUN_00472a15(param_1);
    return;
  }
  iVar1 = FUN_004800fd(DAT_00510c04);
  iVar2 = FUN_004800fd((int)param_1);
  if (iVar2 == iVar1) {
    if (DAT_00510c14 == 0) {
      FUN_00463cf0((byte *)s__s__d____unopened_resource_file_a_0049ebb8);
      return;
    }
  }
  else {
    FUN_00472a15(param_1);
  }
  return;
}


