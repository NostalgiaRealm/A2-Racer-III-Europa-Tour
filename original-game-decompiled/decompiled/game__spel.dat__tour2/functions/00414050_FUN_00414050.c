
/* ==== FUN_00414050 @ 00414050 ==== 
 * signature: undefined __cdecl FUN_00414050(int param_1, int param_2)
 * body: 00414050-0041409a
 */

void __cdecl FUN_00414050(int param_1,int param_2)

{
  if (param_2 == 0) {
    DAT_004a4edc = DAT_004a4edc + -1;
    if (DAT_004a4edc < 0) {
      DAT_004a4edc = 0;
    }
  }
  else {
    DAT_004a4edc = DAT_004a4edc + 1;
  }
  FUN_00413ff0(param_1,param_2);
  DAT_004a4ed4 = (uint)(DAT_004a4edc != 0);
  return;
}


