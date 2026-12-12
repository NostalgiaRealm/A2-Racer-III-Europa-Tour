
/* ==== FUN_00421500 @ 00421500 ==== 
 * signature: undefined __cdecl FUN_00421500(int param_1)
 * body: 00421500-004215f6
 */

void __cdecl FUN_00421500(int param_1)

{
  int iVar1;
  
  if ((param_1 < 0) || (10 < param_1)) {
    FUN_00463cf0((byte *)s__init_temp_camera__illegal_camer_0048bcd0);
  }
  iVar1 = FUN_0044d9b0();
  (&DAT_004a7580)[param_1] = iVar1;
  FUN_0044e0b0((void *)(iVar1 * 0x160 + DAT_004e5eb8),
               *(undefined4 *)(DAT_004e40e0 + 0xc + DAT_004a4db4 * 0xc4),0,0x41f00000,0xc2b40000);
  FUN_0044e1b0((void *)((&DAT_004a7580)[param_1] * 0x160 + DAT_004e5eb8),
               *(undefined4 *)(DAT_004e40e0 + 0xc + DAT_004a4db4 * 0xc4),0,0,0);
  return;
}


