
/* ==== FUN_00403fa0 @ 00403fa0 ==== 
 * signature: int __cdecl FUN_00403fa0(int param_1, int param_2)
 * body: 00403fa0-00404002
 */

int __cdecl FUN_00403fa0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = DAT_004e5e44 / 2;
  if ((float10)iVar1 < ABS((float10)(param_1 - param_2))) {
    if ((param_1 < iVar1) && (iVar1 < param_2)) {
      return (DAT_004e5e44 - param_2) + param_1;
    }
    if ((iVar1 < param_1) && (param_2 < iVar1)) {
      return (param_1 - DAT_004e5e44) - param_2;
    }
  }
  return param_1 - param_2;
}


