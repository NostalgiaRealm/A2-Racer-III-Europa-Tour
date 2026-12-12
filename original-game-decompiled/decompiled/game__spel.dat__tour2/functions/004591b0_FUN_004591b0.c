
/* ==== FUN_004591b0 @ 004591b0 ==== 
 * signature: undefined __cdecl FUN_004591b0(undefined4 * param_1, uint param_2)
 * body: 004591b0-00459219
 */

void __cdecl FUN_004591b0(undefined4 *param_1,uint param_2)

{
  undefined4 uVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_40 [5];
  undefined4 local_2c;
  float local_28;
  float local_1c;
  undefined4 local_18;
  
  iVar3 = (DAT_00499e9c & param_2) * 4;
  uVar1 = *(undefined4 *)(iVar3 + DAT_0050b028);
  fVar2 = *(float *)(iVar3 + DAT_0050afe0);
  puVar4 = &DAT_0050afe8;
  puVar5 = local_40;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  local_2c = uVar1;
  local_18 = uVar1;
  local_1c = fVar2;
  local_28 = -fVar2;
  puVar4 = local_40;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *param_1 = *puVar4;
    puVar4 = puVar4 + 1;
    param_1 = param_1 + 1;
  }
  return;
}


