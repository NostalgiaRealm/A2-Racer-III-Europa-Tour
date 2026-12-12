
/* ==== FUN_00441180 @ 00441180 ==== 
 * signature: undefined __cdecl FUN_00441180(int param_1)
 * body: 00441180-004411f8
 */

void __cdecl FUN_00441180(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_40 [12];
  undefined4 local_10;
  float local_c;
  undefined4 local_8;
  
  iVar1 = (&DAT_004a7580)[DAT_004a75d0];
  puVar3 = &DAT_0050afe8;
  puVar4 = local_40;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  iVar2 = iVar1 * 0x160 + 8 + DAT_004e5eb8;
  local_10 = *(undefined4 *)(iVar1 * 0x160 + 8 + DAT_004e5eb8);
  local_8 = *(undefined4 *)(iVar2 + 8);
  local_c = *(float *)(iVar2 + 4) + 20.0;
  FUN_00440d70(param_1,local_40);
  return;
}


