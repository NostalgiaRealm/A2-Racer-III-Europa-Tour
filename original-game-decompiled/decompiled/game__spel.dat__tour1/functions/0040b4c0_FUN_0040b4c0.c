
/* ==== FUN_0040b4c0 @ 0040b4c0 ==== 
 * signature: undefined __cdecl FUN_0040b4c0(int param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 0040b4c0-0040b541
 */

void __cdecl FUN_0040b4c0(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  
  iVar1 = (&DAT_004a3be4)[param_1 * 0xd];
  if ((iVar1 == 8) || (iVar1 == 10)) {
    *param_2 = 2;
    *param_3 = 1;
    *param_4 = 0;
    return;
  }
  if ((iVar1 != 7) && (iVar1 != 9)) {
    *param_2 = 1;
    *param_3 = 0;
    *param_4 = 2;
    return;
  }
  *param_2 = 0;
  *param_3 = 1;
  *param_4 = 2;
  return;
}


