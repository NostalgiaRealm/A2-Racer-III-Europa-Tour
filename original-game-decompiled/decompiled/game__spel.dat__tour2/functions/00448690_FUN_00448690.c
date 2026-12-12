
/* ==== FUN_00448690 @ 00448690 ==== 
 * signature: undefined __cdecl FUN_00448690(int param_1)
 * body: 00448690-004486f9
 */

void __cdecl FUN_00448690(int param_1)

{
  int iVar1;
  int iVar2;
  float unaff_ESI;
  
  iVar2 = param_1 * 0xc4;
  *(undefined4 *)(iVar2 + 0x20 + DAT_004e40e0) = *(undefined4 *)(iVar2 + 0x1c + DAT_004e40e0);
  iVar1 = iVar2 + DAT_004e40e0;
  iVar2 = DAT_0050af00 + *(int *)(iVar2 + 0xc + DAT_004e40e0) * 0xa9;
  iVar2 = FUN_0044cea0(&DAT_004e54d0,*(int *)(iVar1 + 0x20),*(undefined4 *)(iVar2 + 0x50),
                       *(float *)(iVar2 + 0x54),*(undefined4 *)(iVar2 + 0x58),unaff_ESI);
  *(int *)(iVar1 + 0x1c) = iVar2;
  return;
}


