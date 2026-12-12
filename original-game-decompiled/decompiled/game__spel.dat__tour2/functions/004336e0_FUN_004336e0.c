
/* ==== FUN_004336e0 @ 004336e0 ==== 
 * signature: undefined __stdcall FUN_004336e0(void)
 * body: 004336e0-0043376a
 */

void FUN_004336e0(void)

{
  uint uVar1;
  int iVar2;
  int unaff_ESI;
  undefined4 unaff_retaddr;
  
  uVar1 = *(uint *)(DAT_004e40e0 + 0x24 + DAT_004da8a0 * 0xc4);
  iVar2 = DAT_004e40e0 + DAT_004da8a0 * 0xc4;
  if (DAT_00492f58 == -1) {
    FUN_00407a30(DAT_004da8a0,0,uVar1,0,unaff_ESI,unaff_retaddr);
    iVar2 = DAT_004e40e0 + DAT_004da8a0 * 0xc4;
    DAT_00492f58 = *(int *)(DAT_004e40e0 + 0x10 + DAT_004da8a0 * 0xc4);
  }
  *(uint *)(DAT_004a3b10 + *(int *)(iVar2 + 0x10) * 0x6c) = uVar1;
  *(undefined4 *)(DAT_004e40e0 + 0x40 + DAT_004da8a0 * 0xc4) = 0;
  DAT_004da8e4 = 1;
  return;
}


