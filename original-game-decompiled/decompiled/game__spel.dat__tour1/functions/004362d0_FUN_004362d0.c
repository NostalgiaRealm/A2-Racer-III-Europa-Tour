
/* ==== FUN_004362d0 @ 004362d0 ==== 
 * signature: undefined __cdecl FUN_004362d0(char * param_1, undefined4 param_2, int param_3)
 * body: 004362d0-00436320
 */

void __cdecl FUN_004362d0(char *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  void *this;
  
  iVar1 = FUN_0042de20();
  if (iVar1 != 0) {
    iVar1 = FUN_00436280(param_1);
    if (iVar1 == -1) {
      FUN_00463cf0((byte *)s__s___d__Static_sample__s_not_fou_00493a9c);
    }
    this = (void *)FUN_00453380(&DAT_004da964,iVar1);
    FUN_00452d80(this,param_3);
  }
  return;
}


