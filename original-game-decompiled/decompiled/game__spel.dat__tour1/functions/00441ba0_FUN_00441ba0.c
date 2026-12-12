
/* ==== FUN_00441ba0 @ 00441ba0 ==== 
 * signature: undefined __cdecl FUN_00441ba0(int param_1)
 * body: 00441ba0-00441bf4
 */

void __cdecl FUN_00441ba0(int param_1)

{
  int unaff_retaddr;
  
  if ((param_1 < 0) || (DAT_004e3a38 <= param_1)) {
    FUN_00463cf0((byte *)s__s___d__Path_does_not_exist__Pat_00496780);
  }
  if ((&DAT_004dfc74)[param_1 * 0xd0] != -1) {
    FUN_004482c0((&DAT_004dfc74)[param_1 * 0xd0],unaff_retaddr);
    FUN_00445af0((&DAT_004dfc74)[param_1 * 0xd0]);
  }
  return;
}


