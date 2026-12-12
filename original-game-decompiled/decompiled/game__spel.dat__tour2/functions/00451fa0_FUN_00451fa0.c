
/* ==== FUN_00451fa0 @ 00451fa0 ==== 
 * signature: undefined __cdecl FUN_00451fa0(uint param_1)
 * body: 00451fa0-0045210e
 */

void __cdecl FUN_00451fa0(uint param_1)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint uStack00000008;
  
  if (DAT_0050ae74 != 0) {
    if ((DAT_0050ae74 == 1) &&
       (FUN_00463b40((byte *)s_T_ARRAY___deleting___16_16s___16_00487c18),
       DAT_0050ae68 != (uint *)0x0)) {
      FUN_00471287((LPVOID)((int)DAT_0050ae68 + -4));
    }
    if (DAT_0050ae74 != 0) {
      FUN_00471287(DAT_0050ae78);
      DAT_0050ae74 = 0;
    }
    FUN_00463b40((byte *)s___done_deleting_T_ARRAY_00487bfc);
  }
  if ((int)param_1 < 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY_construction__i_00487c70);
  }
  puVar1 = operator_new(param_1 * 0x8c + 4);
  if (puVar1 == (uint *)0x0) {
    DAT_0050ae68 = (uint *)0x0;
    puVar1 = DAT_0050ae68;
  }
  else {
    *puVar1 = param_1;
    puVar1 = puVar1 + 1;
    if (-1 < (int)(param_1 - 1)) {
      uStack00000008 = param_1;
      puVar5 = puVar1;
      do {
        FUN_00405680(puVar5,0x20,4,FUN_0044ebf0);
        puVar2 = puVar5 + 4;
        iVar4 = 4;
        do {
          puVar2[1] = 0;
          *puVar2 = 0xffffff;
          puVar2 = puVar2 + 8;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
        puVar5 = puVar5 + 0x23;
        uStack00000008 = uStack00000008 - 1;
      } while (uStack00000008 != 0);
    }
  }
  DAT_0050ae68 = puVar1;
  DAT_0050ae6c = param_1;
  DAT_0050ae70 = 0;
  DAT_0050ae78 = operator_new(param_1);
  FUN_00463b40((byte *)s_T_ARRAY___alloc___16_16s___16_16_00487c44);
  DAT_0050ae74 = 1;
  iVar4 = 0;
  if (0 < (int)param_1) {
    do {
      iVar3 = iVar4 + 1;
      *(undefined1 *)((int)DAT_0050ae78 + iVar4) = 0;
      iVar4 = iVar3;
    } while (iVar3 < (int)param_1);
  }
  return;
}


