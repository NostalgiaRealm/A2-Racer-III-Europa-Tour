
/* ==== FUN_00448460 @ 00448460 ==== 
 * signature: undefined __cdecl FUN_00448460(uint param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 00448460-004484f0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_00448460(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_004e5584;
  do {
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
  } while ((int)puVar1 < 0x4e5d84);
  DAT_004e557c = 0;
  puVar1 = &DAT_004e50d0;
  for (iVar2 = 0x100; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  FUN_004455f0(param_1);
  puVar1 = &DAT_004e4130;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
  } while ((int)puVar1 < 0x4e50d0);
  FUN_00463b40((byte *)s_settings_textures___d___d___d_00497ae0);
  _DAT_004e5522 = param_4;
  _DAT_004e551e = param_3;
  _DAT_004e551a = param_2;
  _DAT_004e5526 = param_5;
  DAT_004e5d8c = 1;
  return;
}


