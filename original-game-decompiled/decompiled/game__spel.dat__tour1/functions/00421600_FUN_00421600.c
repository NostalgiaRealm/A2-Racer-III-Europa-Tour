
/* ==== FUN_00421600 @ 00421600 ==== 
 * signature: undefined __cdecl FUN_00421600(int param_1)
 * body: 00421600-00421690
 */

void __cdecl FUN_00421600(int param_1)

{
  int iVar1;
  
  if ((param_1 < 0) || (10 < param_1)) {
    FUN_00463cf0((byte *)s__init_ai_cockpit_camera__illegal_0048bd08);
  }
  iVar1 = FUN_0044d9b0();
  (&DAT_004a7580)[param_1] = iVar1;
  FUN_0044e0b0((void *)(iVar1 * 0x160 + DAT_004e5eb8),
               *(undefined4 *)(DAT_004e40e0 + 0xc + DAT_004a4db4 * 0xc4),0,0x41580000,0);
  return;
}


