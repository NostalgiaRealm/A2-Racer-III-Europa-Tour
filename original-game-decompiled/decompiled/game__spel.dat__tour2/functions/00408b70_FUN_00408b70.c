
/* ==== FUN_00408b70 @ 00408b70 ==== 
 * signature: undefined4 __cdecl FUN_00408b70(int param_1, int param_2)
 * body: 00408b70-00408bba
 */

undefined4 __cdecl FUN_00408b70(int param_1,int param_2)

{
  if ((param_2 < param_1) && (param_1 - param_2 < DAT_004e54d8 / 2)) {
    return 1;
  }
  if ((param_1 < param_2) && (DAT_004e54d8 / 2 < param_2 - param_1)) {
    return 1;
  }
  return 0;
}


