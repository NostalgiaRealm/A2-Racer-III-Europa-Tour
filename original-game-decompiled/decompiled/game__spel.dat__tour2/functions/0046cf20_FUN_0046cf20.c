
/* ==== FUN_0046cf20 @ 0046cf20 ==== 
 * signature: int __cdecl FUN_0046cf20(int * param_1, undefined4 param_2, int param_3, DWORD param_4)
 * body: 0046cf20-0046d071
 */

int __cdecl FUN_0046cf20(int *param_1,undefined4 param_2,int param_3,DWORD param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    FUN_00463cf0((byte *)s__s__d____null_ptr_assignment___0049eb14);
  }
  if (DAT_00510c14 == 0) {
    iVar1 = FUN_00473d27(param_1,param_3,param_4);
    return iVar1;
  }
  iVar1 = FUN_004800fd((int)DAT_00510c04);
  iVar2 = FUN_004800fd((int)param_1);
  if (iVar2 != iVar1) {
    iVar1 = FUN_00473d27(param_1,param_3,param_4);
    return iVar1;
  }
  if (param_4 != 0) {
    if (param_4 == 1) {
      iVar1 = FUN_00473d27(DAT_00510c04,DAT_00510c10 + param_3,0);
      return iVar1;
    }
    if (param_4 != 2) {
      FUN_00463cf0((byte *)s__s__d____illegal_fseek_cmd__0049eaf4);
      return 0x3e9;
    }
    if (DAT_00510bfc < DAT_00510bfc + param_3) {
      FUN_00463cf0((byte *)s__s__d____fseeking_past_end_file__0049eac8);
      return 0x3e9;
    }
    iVar1 = FUN_00473d27(DAT_00510c04,DAT_00510bfc + param_3,0);
    return iVar1;
  }
  iVar1 = DAT_00510c10 + param_3;
  if ((iVar1 <= DAT_00510bfc) && (DAT_00510c10 <= iVar1)) {
    iVar1 = FUN_00473d27(DAT_00510c04,iVar1,0);
    return iVar1;
  }
  FUN_00463cf0((byte *)s__s__d____fseeking_past_end_or_be_0049ea98);
  return 0x3e9;
}


