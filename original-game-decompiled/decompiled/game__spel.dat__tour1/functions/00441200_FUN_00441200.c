
/* ==== FUN_00441200 @ 00441200 ==== 
 * signature: undefined __cdecl FUN_00441200(undefined4 * param_1, int param_2)
 * body: 00441200-0044128b
 */

void __cdecl FUN_00441200(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_24 [5];
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = DAT_004a7598;
  local_24[0] = 1;
  local_24[3] = 0x3f000000;
  local_24[4] = *(undefined4 *)(DAT_004e40e0 + 0xc + DAT_004da8a0 * 0xc4);
  local_8 = 0;
  local_4 = 0;
  local_c = param_2;
  *(int *)(&DAT_004df948 + param_2 * 0x340) = *(int *)(&DAT_004df948 + param_2 * 0x340) + 1000;
  FUN_00442a10(local_24);
  puVar2 = local_24;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_1 = *puVar2;
    puVar2 = puVar2 + 1;
    param_1 = param_1 + 1;
  }
  return;
}


