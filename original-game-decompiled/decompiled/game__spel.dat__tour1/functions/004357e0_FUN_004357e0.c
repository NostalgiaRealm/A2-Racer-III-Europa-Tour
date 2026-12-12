
/* ==== FUN_004357e0 @ 004357e0 ==== 
 * signature: undefined __cdecl FUN_004357e0(int param_1)
 * body: 004357e0-00435842
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004357e0(int param_1)

{
  int iVar1;
  
  FUN_004356a0();
  iVar1 = FUN_00435760();
  FUN_00435e90(iVar1);
  if (iVar1 == 0) {
    FUN_0043b7d0(param_1,param_1);
    _DAT_004da870 = 1;
    return;
  }
  FUN_0043b7d0(param_1,param_1);
  FUN_0043b7d0(param_1,param_1);
  FUN_0043b7d0(param_1,param_1);
  FUN_0043b7d0(param_1,param_1);
  _DAT_004da870 = 1;
  return;
}


