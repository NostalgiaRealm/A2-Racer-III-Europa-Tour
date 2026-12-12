
/* ==== FUN_00454880 @ 00454880 ==== 
 * signature: undefined __cdecl FUN_00454880(int param_1, int param_2, int param_3)
 * body: 00454880-004548cf
 */

void __cdecl FUN_00454880(int param_1,int param_2,int param_3)

{
  CHAR *pCVar1;
  CHAR local_100 [256];
  
  if ((param_1 < param_2) || (param_3 < param_1)) {
    pCVar1 = local_100;
    FUN_0047201f(pCVar1,(byte *)s_Value_out_of_range_in_File___s_L_00499800);
    FUN_00454910(local_100,(int)pCVar1);
  }
  return;
}


