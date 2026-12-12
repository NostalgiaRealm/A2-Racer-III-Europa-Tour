
/* ==== FUN_0044da70 @ 0044da70 ==== 
 * signature: undefined4 * __fastcall FUN_0044da70(undefined4 * param_1)
 * body: 0044da70-0044dd84
 */

undefined4 * __fastcall FUN_0044da70(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  
  param_1[0x38] = 0;
  _strncpy((char *)(param_1 + 0x3a),s_Follow_positions_004985f8,0x19);
  _strncpy((char *)((int)param_1 + 0x101),s_D3DVECTOR_004985ec,0x19);
  if (param_1[0x38] != 0) {
    FUN_0044d290(param_1 + 0x35);
  }
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  FUN_00463b40((byte *)s_T_ARRAY___init___16_16s___16_16s_00487bc8);
  puVar1 = (undefined4 *)((int)param_1 + 0x11a);
  param_1[0x39] = 0;
  param_1[0x38] = 0;
  *(undefined4 *)((int)param_1 + 0x126) = 0;
  _strncpy((char *)((int)param_1 + 0x12e),s_Follow_orientations_004985d8,0x19);
  _strncpy((char *)((int)param_1 + 0x147),s_D3DMATRIX_004985cc,0x19);
  if (*(int *)((int)param_1 + 0x126) != 0) {
    FUN_0044d290(puVar1);
  }
  *puVar1 = 0;
  *(undefined4 *)((int)param_1 + 0x11e) = 0;
  *(undefined4 *)((int)param_1 + 0x122) = 0;
  FUN_00463b40((byte *)s_T_ARRAY___init___16_16s___16_16s_00487bc8);
  *(undefined4 *)((int)param_1 + 0x12a) = 0;
  *(undefined4 *)((int)param_1 + 0x126) = 0;
  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[2] = DAT_004e5f10;
  param_1[3] = DAT_004e5f14;
  param_1[4] = DAT_004e5f18;
  puVar6 = &DAT_0050afe8;
  puVar8 = param_1 + 5;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
  }
  param_1[0x15] = DAT_004e5f10;
  param_1[0x16] = DAT_004e5f14;
  param_1[0x17] = DAT_004e5f18;
  param_1[0x18] = DAT_004e5f10;
  param_1[0x19] = DAT_004e5f14;
  uVar2 = DAT_004e5f18;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1a] = uVar2;
  param_1[0x1f] = 1;
  param_1[0x20] = 1;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x21] = 0x3f800000;
  param_1[0x22] = DAT_004e5f10;
  param_1[0x23] = DAT_004e5f14;
  uVar2 = DAT_004e5f18;
  param_1[0x28] = 0xffffffff;
  param_1[0x24] = uVar2;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0x3f800000;
  param_1[0x29] = DAT_004e5f10;
  param_1[0x2a] = DAT_004e5f14;
  uVar2 = DAT_004e5f18;
  param_1[0x2c] = 0xffffffff;
  param_1[0x2b] = uVar2;
  param_1[0x2d] = DAT_004e5f10;
  param_1[0x2e] = DAT_004e5f14;
  param_1[0x2f] = DAT_004e5f18;
  param_1[0x30] = 0xffffffff;
  param_1[0x31] = DAT_004e5f10;
  param_1[0x32] = DAT_004e5f14;
  uVar2 = DAT_004e5f18;
  param_1[0x34] = 0;
  param_1[0x33] = uVar2;
  if (param_1[0x38] != 0) {
    FUN_0044d290(param_1 + 0x35);
  }
  pvVar3 = operator_new(0x3c);
  param_1[0x35] = pvVar3;
  param_1[0x36] = 5;
  param_1[0x37] = 0;
  pvVar3 = operator_new(5);
  param_1[0x39] = pvVar3;
  FUN_00463b40((byte *)s_T_ARRAY___alloc___16_16s___16_16_00487c44);
  param_1[0x38] = 1;
  iVar5 = 0;
  do {
    iVar5 = iVar5 + 1;
    *(undefined1 *)(param_1[0x39] + -1 + iVar5) = 0;
  } while (iVar5 < 5);
  if (*(int *)((int)param_1 + 0x126) != 0) {
    FUN_0044d290(puVar1);
  }
  pvVar3 = operator_new(0x140);
  if (pvVar3 == (void *)0x0) {
    pvVar3 = (void *)0x0;
  }
  else {
    FUN_00405680(pvVar3,0x40,5,FUN_0044ebf0);
  }
  iVar7 = 5;
  *puVar1 = pvVar3;
  *(undefined4 *)((int)param_1 + 0x11e) = 5;
  *(undefined4 *)((int)param_1 + 0x122) = 0;
  pvVar3 = operator_new(5);
  *(void **)((int)param_1 + 0x12a) = pvVar3;
  FUN_00463b40((byte *)s_T_ARRAY___alloc___16_16s___16_16_00487c44);
  *(undefined4 *)((int)param_1 + 0x126) = 1;
  iVar5 = 0;
  do {
    iVar4 = iVar5 + 1;
    *(undefined1 *)(iVar5 + *(int *)((int)param_1 + 0x12a)) = 0;
    iVar5 = iVar4;
  } while (iVar4 < 5);
  do {
    FUN_0044eb30((int)(param_1 + 0x35));
    FUN_0044eb30((int)puVar1);
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  return param_1;
}


