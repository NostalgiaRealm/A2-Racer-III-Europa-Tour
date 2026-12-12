
/* ==== FUN_00402f60 @ 00402f60 ==== 
 * signature: bool __cdecl FUN_00402f60(int param_1)
 * body: 00402f60-00402faf
 */

bool __cdecl FUN_00402f60(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00448d30(*(int *)(DAT_004e40e0 + 0x1c + (&DAT_004a2760)[param_1 * 0x2a] * 0xc4),
                       *(int *)(DAT_004e40e0 + 0x1c + DAT_004da8a0 * 0xc4));
  return 0x1e < iVar1;
}


