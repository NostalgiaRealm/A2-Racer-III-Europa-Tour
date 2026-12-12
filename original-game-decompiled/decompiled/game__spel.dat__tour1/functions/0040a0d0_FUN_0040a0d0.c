
/* ==== FUN_0040a0d0 @ 0040a0d0 ==== 
 * signature: undefined __cdecl FUN_0040a0d0(int param_1)
 * body: 0040a0d0-0040a18e
 */

void __cdecl FUN_0040a0d0(int param_1)

{
  int iVar1;
  int iVar2;
  
  if ((DAT_004da460 == 3) || (DAT_004da460 == 6)) {
    FUN_00414050((&DAT_004a2760)[param_1 * 0x2a],0);
  }
  iVar1 = 2;
  iVar2 = *(int *)(DAT_004e40e0 + 0x1c + (&DAT_004a2760)[param_1 * 0x2a] * 0xc4) * 0x984 + 0xec;
  do {
    FUN_00409ff0(param_1,*(int *)(iVar2 + DAT_004e5e40));
    iVar2 = iVar2 + 4;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_00409ff0(param_1,*(int *)(*(int *)(DAT_004e40e0 + 0x24 +
                                        (&DAT_004a2760)[param_1 * 0x2a] * 0xc4) * 0x50 + 4 +
                               DAT_004e5df8));
  return;
}


