
/* ==== FUN_004221c0 @ 004221c0 ==== 
 * signature: undefined __cdecl FUN_004221c0(int param_1)
 * body: 004221c0-00422375
 */

void __cdecl FUN_004221c0(int param_1)

{
  int iVar1;
  undefined4 in_stack_ffffffe8;
  
  DAT_0048bdc4 = param_1;
  FUN_0044e180(DAT_004a7580 * 0x160 + DAT_004e5eb8);
  FUN_0044e230(DAT_004a7580 * 0x160 + DAT_004e5eb8);
  iVar1 = DAT_0050af00 + *(int *)(DAT_004e40e0 + 0xc + DAT_0048bdc4 * 0xc4) * 0xa9;
  FUN_0044df30((void *)(DAT_004a7580 * 0x160 + DAT_004e5eb8),*(undefined4 *)(iVar1 + 0x50),
               *(float *)(iVar1 + 0x54) + 15.0,*(undefined4 *)(iVar1 + 0x58),in_stack_ffffffe8);
  FUN_0044e0b0((void *)(DAT_004a7580 * 0x160 + DAT_004e5eb8),
               *(undefined4 *)(DAT_004e40e0 + 0xc + DAT_0048bdc4 * 0xc4),0,0x41a00000,0xc3160000);
  FUN_0044e1b0((void *)(DAT_004a7580 * 0x160 + DAT_004e5eb8),
               *(undefined4 *)(DAT_004e40e0 + 0xc + DAT_0048bdc4 * 0xc4),0,0x41200000,0);
  DAT_004a75d4 = *(undefined4 *)(DAT_004e40e0 + 0x1c + DAT_0048bdc4 * 0xc4);
  DAT_004a75a8 = *(undefined4 *)(DAT_004e40e0 + 0x1c + DAT_0048bdc4 * 0xc4);
  FUN_00422390(DAT_0048bdc0);
  return;
}


