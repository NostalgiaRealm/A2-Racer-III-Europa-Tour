
/* ==== FUN_00443030 @ 00443030 ==== 
 * signature: undefined __cdecl FUN_00443030(int param_1)
 * body: 00443030-004430e0
 */

void __cdecl FUN_00443030(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00457630(&DAT_004e3a48,s_e00_rond_00496d04);
  iVar1 = FUN_004457b0(0,0,0,0,0,0,iVar1,0,0,0,0,0,0);
  *(undefined4 *)(DAT_004e40e0 + 0x3c + iVar1 * 0xc4) = 0;
  (&DAT_004dfc74)[param_1 * 0xd0] = iVar1;
  return;
}


