
/* ==== FUN_00458850 @ 00458850 ==== 
 * signature: undefined __cdecl FUN_00458850(uint param_1, int param_2)
 * body: 00458850-00458983
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00458850(uint param_1,int param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  float10 fVar5;
  float10 fVar6;
  undefined4 auStack_3c [15];
  
  bVar1 = FUN_00458780(param_1);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    FUN_00463cf0((byte *)s_nb_table_entries___d__moet_een_m_00499eec);
  }
  _DAT_00499e98 = (float)param_2;
  DAT_00499e94 = param_1;
  DAT_00499e9c = param_1 - 1;
  DAT_0050afe0 = LocalAlloc(0x40,param_1 * 4);
  if (DAT_0050afe0 == (HLOCAL)0x0) {
    FUN_00463cf0((byte *)s__s__d____error_allocating_cos_si_00499ea0);
  }
  DAT_0050b028 = LocalAlloc(0x40,DAT_00499e94 * 4);
  if (DAT_0050b028 == (HLOCAL)0x0) {
    FUN_00463cf0((byte *)s__s__d____error_allocating_cos_si_00499ea0);
  }
  param_2 = 0;
  if (0 < (int)DAT_00499e94) {
    do {
      fVar5 = (float10)param_2;
      param_2 = param_2 + 1;
      fVar6 = (float10)fsin((fVar5 / (float10)(int)DAT_00499e94) * (float10)6.2831855);
      *(float *)((int)DAT_0050afe0 + param_2 * 4 + -4) = (float)fVar6;
      fVar5 = (float10)fcos((fVar5 / (float10)(int)DAT_00499e94) * (float10)6.2831855);
      *(float *)((int)DAT_0050b028 + param_2 * 4 + -4) = (float)fVar5;
    } while (param_2 < (int)DAT_00499e94);
  }
  _DAT_0050b070 = 1;
  puVar2 = (undefined4 *)FUN_004587d0(auStack_3c);
  puVar4 = &DAT_0050afe8;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar2 = (undefined4 *)FUN_00458820(auStack_3c);
  puVar4 = &DAT_0050b030;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  return;
}


