
/* ==== FUN_004656a0 @ 004656a0 ==== 
 * signature: undefined __cdecl FUN_004656a0(int param_1, undefined4 param_2, char * param_3, size_t param_4)
 * body: 004656a0-004656ec
 */

void __cdecl FUN_004656a0(int param_1,undefined4 param_2,char *param_3,size_t param_4)

{
  if ((param_1 < 0) || (DAT_00510720 < param_1)) {
    FUN_00463cf0((byte *)s__get_ini_argument_value___s__d____0049cb7c);
  }
  _strncpy(param_3,(char *)(&DAT_0050b7d0 + param_1 * 0x32),param_4);
  return;
}


