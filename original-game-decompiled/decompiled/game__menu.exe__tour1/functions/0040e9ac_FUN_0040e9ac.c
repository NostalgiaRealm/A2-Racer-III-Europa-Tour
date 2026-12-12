
/* ==== FUN_0040e9ac @ 0040e9ac ==== 
 * signature: undefined __register FUN_0040e9ac(undefined * * param_1)
 * body: 0040e9ac-0040ea99
 */

void FUN_0040e9ac(undefined **param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uStack_134;
  code *pcStack_130;
  code *pcStack_12c;
  undefined4 uStack_128;
  code *pcStack_124;
  undefined1 *puStack_120;
  byte *local_114;
  int local_110;
  undefined1 local_10c;
  byte local_108 [256];
  int local_8;
  
  puStack_120 = &stack0xfffffffc;
  local_114 = (byte *)0x0;
  local_8 = 0;
  pcStack_124 = thunk_FUN_004034e0;
  uStack_128 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_128;
  pcStack_12c = (code *)0x40e9dc;
  puVar1 = (undefined4 *)FUN_0040f5e8(DAT_0047661c);
  pcStack_130 = thunk_FUN_004034e0;
  uStack_134 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_134;
  pcStack_12c = (code *)&stack0xfffffffc;
  while( true ) {
    iVar2 = FUN_0040f1c0((int)puVar1,(int)param_1);
    if (iVar2 != -1) break;
    FUN_00402dcc((int)param_1,local_108);
    FUN_00403c5c(&local_8,local_108);
    iVar2 = FUN_0040e810(local_8);
    if (iVar2 != 0) {
      local_110 = local_8;
      local_10c = 0xb;
      piVar4 = &local_110;
      uVar3 = 0;
      FUN_00405104((undefined4 *)PTR_PTR_00474f78,(int *)&local_114);
      uVar3 = FUN_0040abec((int)&DAT_0040d768,'\x01',local_114,uVar3,piVar4);
      FUN_00403518(uVar3);
    }
    FUN_0040f010(puVar1,param_1);
    if (param_1 == &PTR_TPersistent_vmt_000_0040dc60) break;
    param_1 = (undefined **)FUN_00402e08((int)param_1);
  }
  *in_FS_OFFSET = uStack_134;
  pcStack_12c = FUN_0040eaa1;
  pcStack_130 = (code *)0x40ea99;
  FUN_0040f64c(DAT_0047661c);
  return;
}


