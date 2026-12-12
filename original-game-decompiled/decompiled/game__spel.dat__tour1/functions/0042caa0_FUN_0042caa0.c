
/* ==== FUN_0042caa0 @ 0042caa0 ==== 
 * signature: undefined __stdcall FUN_0042caa0(void)
 * body: 0042caa0-0042cb7c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042caa0(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  _DAT_004d3c08 = 0xffffff;
  _DAT_004d3c28 = 0xffffff;
  _DAT_004d3c48 = 0xffffff;
  DAT_004d3bf8 = 0xbe666666;
  _DAT_004d3c00 = 0;
  DAT_004d3bfc = 0xbe666666;
  _DAT_004d3c0c = 0;
  _DAT_004d3c10 = 0x3f4e8d76;
  _DAT_004d3c14 = 0x3e3d744f;
  DAT_004d3c18 = 0;
  _DAT_004d3c20 = 0;
  DAT_004d3c1c = 0x3e666666;
  _DAT_004d3c2c = 0;
  _DAT_004d3c30 = 0x3f4e8d76;
  _DAT_004d3c34 = 0;
  DAT_004d3c38 = 0x3e666666;
  _DAT_004d3c40 = 0;
  DAT_004d3c3c = 0xbe666666;
  _DAT_004d3c4c = 0;
  _DAT_004d3c50 = 0x3f7dea89;
  _DAT_004d3c54 = 0;
  puVar2 = &DAT_004d3c38;
  puVar3 = &DAT_004d3c58;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = &DAT_004d3c18;
  puVar3 = &DAT_004d3c78;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = &DAT_004d3bf8;
  puVar3 = &DAT_004d3c98;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}


