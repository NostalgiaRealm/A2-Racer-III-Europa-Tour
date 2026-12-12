
/* ==== FUN_0042d1d0 @ 0042d1d0 ==== 
 * signature: undefined __cdecl FUN_0042d1d0(int param_1)
 * body: 0042d1d0-0042d260
 */

void __cdecl FUN_0042d1d0(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  iVar2 = FUN_0042ce60(param_1);
  iVar3 = FUN_0042ce90(0);
  uVar1 = *(uint *)(&DAT_004d3d48 + iVar2 * 300 + iVar3 * 0x20);
  uVar5 = DAT_004d8f50 >> 0x18;
  iVar2 = FUN_0042ce60(param_1);
  uVar5 = uVar5 / *(uint *)(&DAT_004d3e10 + iVar2 * 300);
  if (uVar5 == 0) {
    uVar5 = 1;
  }
  uVar4 = uVar1 >> 0x18;
  if (uVar4 != 0) {
    uVar4 = uVar4 - uVar5;
  }
  iVar2 = FUN_0042ce60(param_1);
  iVar3 = FUN_0042ce90(0);
  *(uint *)(&DAT_004d3d48 + iVar2 * 300 + iVar3 * 0x20) = uVar1 & 0xffffff | uVar4 << 0x18;
  return;
}


