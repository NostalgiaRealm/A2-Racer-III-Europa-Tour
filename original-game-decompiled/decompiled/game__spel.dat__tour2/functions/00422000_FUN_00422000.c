
/* ==== FUN_00422000 @ 00422000 ==== 
 * signature: undefined __stdcall FUN_00422000(void)
 * body: 00422000-004221b9
 */

void FUN_00422000(void)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_ESI;
  
  DAT_004a7580 = FUN_0044d9b0();
  DAT_0048bdc4 = DAT_004da8a0;
  iVar2 = *(int *)(DAT_004e40e0 + 0xc + DAT_004da8a0 * 0xc4);
  iVar1 = DAT_0050af00 + iVar2 + 0x50 + iVar2 * 0xa8;
  FUN_0044df30((void *)(DAT_004a7580 * 0x160 + DAT_004e5eb8),
               *(undefined4 *)(DAT_0050af00 + iVar2 + 0x50 + iVar2 * 0xa8),
               *(float *)(iVar1 + 4) + 15.0,*(undefined4 *)(iVar1 + 8),unaff_ESI);
  FUN_0044e0b0((void *)(DAT_004a7580 * 0x160 + DAT_004e5eb8),
               *(undefined4 *)(DAT_004e40e0 + 0xc + DAT_0048bdc4 * 0xc4),0,0x41a00000,0xc3160000);
  FUN_0044e1b0((void *)(DAT_004a7580 * 0x160 + DAT_004e5eb8),
               *(undefined4 *)(DAT_004e40e0 + 0xc + DAT_0048bdc4 * 0xc4),0,0x41200000,0);
  FUN_0044e260(DAT_004a7580 * 0x160 + DAT_004e5eb8);
  FUN_0044dfe0((void *)(DAT_004a7580 * 0x160 + DAT_004e5eb8),0x3e7ae147);
  *(undefined4 *)(DAT_004a7580 * 0x160 + 0x7c + DAT_004e5eb8) = 0;
  DAT_0048bdc0 = 1;
  FUN_00422390(1);
  return;
}


