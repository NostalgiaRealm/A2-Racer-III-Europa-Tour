
/* ==== FUN_0040e99c @ 0040e99c ==== 
 * signature: undefined __register FUN_0040e99c(undefined * * param_1)
 * body: 0040e99c-0040ea89
 */

void FUN_0040e99c(undefined **param_1)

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
  int local_114;
  int local_110;
  undefined1 local_10c;
  byte local_108 [256];
  int local_8;
  
  puStack_120 = &stack0xfffffffc;
  local_114 = 0;
  local_8 = 0;
  pcStack_124 = thunk_FUN_004034d0;
  uStack_128 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_128;
  pcStack_12c = (code *)0x40e9cc;
  puVar1 = (undefined4 *)FUN_0040f5d8(DAT_0047561c);
  pcStack_130 = thunk_FUN_004034d0;
  uStack_134 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_134;
  pcStack_12c = (code *)&stack0xfffffffc;
  while( true ) {
    iVar2 = FUN_0040f1b0((int)puVar1,(int)param_1);
    if (iVar2 != -1) break;
    FUN_00402dbc((int)param_1,local_108);
    FUN_00403c4c(&local_8,local_108);
    iVar2 = FUN_0040e800(local_8);
    if (iVar2 != 0) {
      local_110 = local_8;
      local_10c = 0xb;
      piVar4 = &local_110;
      uVar3 = 0;
      FUN_004050f4((undefined4 *)PTR_PTR_00473f78,&local_114);
      uVar3 = FUN_0040abdc((int)&DAT_0040d758,'\x01',local_114,uVar3,piVar4);
      FUN_00403508(uVar3);
    }
    FUN_0040f000(puVar1,param_1);
    if (param_1 == &PTR_TPersistent_vmt_000_0040dc50) break;
    param_1 = (undefined **)FUN_00402df8((int)param_1);
  }
  *in_FS_OFFSET = uStack_134;
  pcStack_12c = FUN_0040ea91;
  pcStack_130 = (code *)0x40ea89;
  FUN_0040f63c(DAT_0047561c);
  return;
}


