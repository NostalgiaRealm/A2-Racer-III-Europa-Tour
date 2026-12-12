
/* ==== FUN_00442ca0 @ 00442ca0 ==== 
 * signature: undefined __cdecl FUN_00442ca0(int param_1)
 * body: 00442ca0-00442d62
 */

void __cdecl FUN_00442ca0(int param_1)

{
  int iVar1;
  undefined4 unaff_ESI;
  
  iVar1 = FUN_00457630(&DAT_004e3a48,s_a_VLIEGT_00496cf0);
  iVar1 = FUN_004457b0(0,0,0,0,0,0,iVar1,0,0,0,0,0,unaff_ESI);
  *(undefined4 *)(DAT_004e40e0 + 0x3c + iVar1 * 0xc4) = 0;
  FUN_00436470(iVar1,s_PLANE_00496cfc);
  (&DAT_004dfc74)[param_1 * 0xd0] = iVar1;
  return;
}


