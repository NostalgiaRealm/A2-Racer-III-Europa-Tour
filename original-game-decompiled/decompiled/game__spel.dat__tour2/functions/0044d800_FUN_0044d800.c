
/* ==== FUN_0044d800 @ 0044d800 ==== 
 * signature: undefined __cdecl FUN_0044d800(uint param_1)
 * body: 0044d800-0044d9a8
 */

void __cdecl FUN_0044d800(uint param_1)

{
  LPVOID pvVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint *puVar8;
  undefined4 *puVar7;
  
  FUN_00463b40((byte *)s_Initing_T_ARRAY_for_cameras__00498584);
  if (DAT_004e5ec4 != 0) {
    if ((DAT_004e5ec4 == 1) &&
       (FUN_00463b40((byte *)s_T_ARRAY___deleting___16_16s___16_00487c18),
       DAT_004e5eb8 != (uint *)0x0)) {
      iVar5 = *(int *)((int)DAT_004e5eb8 + -4);
      pvVar1 = (LPVOID)((int)DAT_004e5eb8 + -4);
      if (-1 < iVar5 + -1) {
        puVar6 = (undefined4 *)(iVar5 * 0x160 + (int)DAT_004e5eb8 + 0xd4);
        do {
          puVar7 = puVar6 + -0x58;
          FUN_0044d290(puVar7);
          FUN_0044d290((undefined4 *)((int)puVar6 + -0x11a));
          FUN_0044d290((undefined4 *)((int)puVar6 + -0x11a));
          FUN_0044d290(puVar7);
          iVar5 = iVar5 + -1;
          puVar6 = puVar7;
        } while (iVar5 != 0);
      }
      FUN_00471287(pvVar1);
    }
    if (DAT_004e5ec4 != 0) {
      FUN_00471287(DAT_004e5ec8);
      DAT_004e5ec4 = 0;
    }
    FUN_00463b40((byte *)s___done_deleting_T_ARRAY_00487bfc);
  }
  if ((int)param_1 < 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY_construction__i_00487c70);
  }
  puVar2 = operator_new(param_1 * 0x160 + 4);
  if (puVar2 == (uint *)0x0) {
    DAT_004e5eb8 = (uint *)0x0;
    puVar2 = DAT_004e5eb8;
  }
  else {
    *puVar2 = param_1;
    puVar2 = puVar2 + 1;
    uVar4 = param_1;
    puVar8 = puVar2;
    if (-1 < (int)(param_1 - 1)) {
      do {
        FUN_0044da70(puVar8);
        uVar4 = uVar4 - 1;
        puVar8 = puVar8 + 0x58;
      } while (uVar4 != 0);
    }
  }
  DAT_004e5eb8 = puVar2;
  DAT_004e5ebc = param_1;
  DAT_004e5ec0 = 0;
  DAT_004e5ec8 = operator_new(param_1);
  FUN_00463b40((byte *)s_T_ARRAY___alloc___16_16s___16_16_00487c44);
  DAT_004e5ec4 = 1;
  iVar5 = 0;
  if (0 < (int)param_1) {
    do {
      iVar3 = iVar5 + 1;
      *(undefined1 *)((int)DAT_004e5ec8 + iVar5) = 0;
      iVar5 = iVar3;
    } while (iVar3 < (int)param_1);
  }
  FUN_00463b40((byte *)s_CAMERA___d_cameras_inited__00498568);
  return;
}


