
/* ==== FUN_00449e30 @ 00449e30 ==== 
 * signature: undefined __cdecl FUN_00449e30(uint param_1)
 * body: 00449e30-00449f84
 */

void __cdecl FUN_00449e30(uint param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  
  if (DAT_004e5e4c != 0) {
    if ((DAT_004e5e4c == 1) &&
       (FUN_00463b40((byte *)s_T_ARRAY___deleting___16_16s___16_00487c18),
       DAT_004e5e40 != (uint *)0x0)) {
      FUN_00471287((LPVOID)((int)DAT_004e5e40 + -4));
    }
    if (DAT_004e5e4c != 0) {
      FUN_00471287(DAT_004e5e50);
      DAT_004e5e4c = 0;
    }
    FUN_00463b40((byte *)s___done_deleting_T_ARRAY_00487bfc);
  }
  if ((int)param_1 < 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY_construction__i_00487c70);
  }
  puVar1 = operator_new(param_1 * 0x984 + 4);
  if (puVar1 == (uint *)0x0) {
    DAT_004e5e40 = (uint *)0x0;
    puVar1 = DAT_004e5e40;
  }
  else {
    *puVar1 = param_1;
    puVar1 = puVar1 + 1;
    uVar4 = param_1;
    puVar5 = puVar1;
    if (-1 < (int)(param_1 - 1)) {
      do {
        FUN_0044a070((int)puVar5);
        uVar4 = uVar4 - 1;
        puVar5 = puVar5 + 0x261;
      } while (uVar4 != 0);
    }
  }
  DAT_004e5e40 = puVar1;
  DAT_004e5e44 = param_1;
  DAT_004e5e48 = 0;
  DAT_004e5e50 = operator_new(param_1);
  FUN_00463b40((byte *)s_T_ARRAY___alloc___16_16s___16_16_00487c44);
  DAT_004e5e4c = 1;
  iVar2 = 0;
  if (0 < (int)param_1) {
    do {
      iVar3 = iVar2 + 1;
      *(undefined1 *)((int)DAT_004e5e50 + iVar2) = 0;
      iVar2 = iVar3;
    } while (iVar3 < (int)param_1);
  }
  FUN_00451fa0(0x98);
  return;
}


