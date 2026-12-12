
/* ==== FUN_0042e240 @ 0042e240 ==== 
 * signature: undefined __cdecl FUN_0042e240(HINSTANCE param_1, int param_2)
 * body: 0042e240-0042e2ab
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0042e240(HINSTANCE param_1,int param_2)

{
  int iVar1;
  
  if (DAT_004da4fc != 0) {
    FUN_00468b40(1);
  }
  FUN_00463b40((byte *)s_init_xvga_lib_00490640);
  iVar1 = FUN_00464ff0(param_1,param_2,s_Davilex_Entertainment_00490650,s_Davilex_Game_0048fbfc);
  if (iVar1 == 0) {
    FUN_00463b40((byte *)s_error___couldn_t_initialize_prog_00490668);
    FUN_00463cf0((byte *)s__s__d____Function___s____init_xv_004906b4);
  }
  _DAT_004d902c = param_1;
  return;
}


