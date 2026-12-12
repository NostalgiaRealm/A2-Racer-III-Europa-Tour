
/* ==== FUN_00448bd8 @ 00448bd8 ==== 
 * signature: undefined __register FUN_00448bd8(undefined4 param_1)
 * body: 00448bd8-00448c37
 */

void FUN_00448bd8(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar2;
  undefined4 *puVar3;
  code *pcStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  int local_10;
  undefined4 local_c;
  undefined1 local_8;
  
  puStack_18 = &stack0xfffffffc;
  local_10 = 0;
  pcStack_1c = thunk_FUN_004034d0;
  pcStack_20 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_20;
  local_8 = 0xb;
  puVar3 = &local_c;
  uVar2 = 0;
  local_c = param_1;
  FUN_004050f4((undefined4 *)PTR_PTR_00473e54,&local_10);
  uVar1 = FUN_0040abdc((int)&DAT_00448b5c,'\x01',local_10,uVar2,puVar3);
  FUN_00403508(uVar1);
  *in_FS_OFFSET = uVar2;
  pcStack_20 = FUN_00448c3f;
  FUN_00403a2c(&local_10);
  return;
}


