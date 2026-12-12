
/* ==== FUN_00403ad0 @ 00403ad0 ==== 
 * signature: uint __cdecl FUN_00403ad0(undefined4 param_1, byte * param_2)
 * body: 00403ad0-00403b6e
 */

uint __cdecl FUN_00403ad0(undefined4 param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  byte *pbVar8;
  byte *pbVar9;
  bool bVar10;
  bool bVar11;
  
  if (DAT_00486874 == 0xffffffff) {
    FUN_00463cf0((byte *)s__s___d__Cop_names_not_initted_ye_00486ba4);
  }
  uVar3 = DAT_00486874;
  if (0 < (int)DAT_00486874) {
    puVar7 = &DAT_004a1ca0;
    uVar3 = 0;
    do {
      uVar4 = 0xffffffff;
      pbVar8 = param_2;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        bVar1 = *pbVar8;
        pbVar8 = pbVar8 + 1;
      } while (bVar1 != 0);
      uVar2 = *puVar7;
      uVar5 = ~uVar4 - 1;
      uVar4 = uVar2;
      if (uVar5 <= uVar2) {
        uVar4 = uVar5;
      }
      bVar10 = false;
      iVar6 = 0;
      bVar11 = true;
      pbVar8 = (byte *)puVar7[-1];
      pbVar9 = param_2;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        bVar10 = *pbVar8 < *pbVar9;
        bVar11 = *pbVar8 == *pbVar9;
        pbVar8 = pbVar8 + 1;
        pbVar9 = pbVar9 + 1;
      } while (bVar11);
      if (!bVar11) {
        iVar6 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
      }
      if (((iVar6 == 0) && (uVar5 <= uVar2)) && (uVar2 == uVar5)) {
        return CONCAT31((int3)(uVar2 >> 8),1);
      }
      uVar3 = uVar3 + 1;
      puVar7 = puVar7 + 4;
    } while ((int)uVar3 < (int)DAT_00486874);
  }
  return uVar3 & 0xffffff00;
}


