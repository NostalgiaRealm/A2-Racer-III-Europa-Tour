
/* ==== FUN_004029cb @ 004029cb ==== 
 * signature: bool __cdecl FUN_004029cb(int param_1)
 * body: 004029cb-00402a1d
 */

bool __cdecl FUN_004029cb(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00408b70(*(int *)(DAT_004e40e0 + 0x1c +
                               *(int *)(&DAT_004a2790 + param_1 * 0xa8) * 0xc4),
                       *(int *)(DAT_004e40e0 + 0x1c + (&DAT_004a2760)[param_1 * 0x2a] * 0xc4));
  return iVar1 != 0;
}


