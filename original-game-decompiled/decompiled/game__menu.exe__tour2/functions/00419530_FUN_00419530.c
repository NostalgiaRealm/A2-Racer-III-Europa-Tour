
/* ==== FUN_00419530 @ 00419530 ==== 
 * signature: undefined __register FUN_00419530(undefined4 * param_1, undefined * param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5)
 * body: 00419530-004195b2
 */

void FUN_00419530(undefined4 *param_1,undefined *param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 *local_10;
  undefined4 *local_c;
  undefined *local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_10 = (undefined4 *)0x0;
  pcStack_24 = thunk_FUN_004034d0;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_c = param_3;
  local_8 = param_2;
  puVar1 = FUN_00404594(0x10,"\x0e\vTFileFormat\x10");
  FUN_004079bc(local_8,(int *)&local_10);
  FUN_00403a80(puVar1 + 1,local_10);
  *puVar1 = param_4;
  FUN_00403a80(puVar1 + 2,local_c);
  puVar1[3] = param_5;
  FUN_0040f000(param_1,puVar1);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_004195ba;
  pcStack_24 = (code *)0x4195b2;
  FUN_00403a2c((int *)&local_10);
  return;
}


