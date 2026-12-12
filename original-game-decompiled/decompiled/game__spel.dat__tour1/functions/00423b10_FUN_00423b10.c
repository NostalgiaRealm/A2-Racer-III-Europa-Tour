
/* ==== FUN_00423b10 @ 00423b10 ==== 
 * signature: undefined __stdcall FUN_00423b10(void)
 * body: 00423b10-00423c0e
 */

void FUN_00423b10(void)

{
  int iVar1;
  undefined4 unaff_ESI;
  int iVar2;
  int iVar3;
  
  iVar2 = DAT_004a7594 * 0x160;
  FUN_0044e1b0((void *)(DAT_004e5eb8 + iVar2),
               *(undefined4 *)(DAT_004e40e0 + 0xc + DAT_004da8a0 * 0xc4),0,0x41a00000,0);
  iVar1 = *(int *)(DAT_004e54d4 + 0xc + *(int *)(DAT_004e40e0 + 0x1c + DAT_004da8a0 * 0xc4) * 4);
  iVar3 = DAT_004e5e40 + 0x24 + iVar1 * 0x984;
  FUN_0044df30((void *)(DAT_004e5eb8 + iVar2),*(undefined4 *)(DAT_004e5e40 + 0x24 + iVar1 * 0x984),
               *(float *)(iVar3 + 4) + 40.0,*(undefined4 *)(iVar3 + 8),unaff_ESI);
  FUN_0044e260(iVar2 + DAT_004e5eb8);
  iVar3 = 5;
  FUN_00421810(5);
  FUN_004362d0(s_FINISH_JUICHEN_0048c538,0,iVar3);
  return;
}


