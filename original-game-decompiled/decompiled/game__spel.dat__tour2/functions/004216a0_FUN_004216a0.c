
/* ==== FUN_004216a0 @ 004216a0 ==== 
 * signature: undefined __cdecl FUN_004216a0(int param_1)
 * body: 004216a0-0042180f
 */

void __cdecl FUN_004216a0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 unaff_ESI;
  
  if ((param_1 < 0) || (10 < param_1)) {
    FUN_00463cf0((byte *)s__init_topview_camera__illegal_ca_0048bd48);
  }
  iVar4 = FUN_0044d9b0();
  iVar3 = DAT_0050af00;
  iVar1 = DAT_004da8a0;
  (&DAT_004a7580)[param_1] = iVar4;
  iVar2 = *(int *)(DAT_004e40e0 + 0xc + iVar1 * 0xc4);
  iVar1 = iVar3 + iVar2 + 0x50 + iVar2 * 0xa8;
  FUN_0044df30((void *)(iVar4 * 0x160 + DAT_004e5eb8),
               *(undefined4 *)(iVar3 + iVar2 + 0x50 + iVar2 * 0xa8),*(float *)(iVar1 + 4) + 15.0,
               *(undefined4 *)(iVar1 + 8),unaff_ESI);
  FUN_0044e0b0((void *)((&DAT_004a7580)[param_1] * 0x160 + DAT_004e5eb8),
               *(undefined4 *)(DAT_004e40e0 + 0xc + DAT_004da8a0 * 0xc4),0x42c80000,0x41700000,0);
  FUN_0044e1b0((void *)((&DAT_004a7580)[param_1] * 0x160 + DAT_004e5eb8),
               *(undefined4 *)(DAT_004e40e0 + 0xc + DAT_004da8a0 * 0xc4),0,0x41700000,0);
  return;
}


