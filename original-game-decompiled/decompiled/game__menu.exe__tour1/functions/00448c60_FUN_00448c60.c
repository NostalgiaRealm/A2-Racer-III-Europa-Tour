
/* ==== FUN_00448c60 @ 00448c60 ==== 
 * signature: undefined __register FUN_00448c60(undefined4 param_1)
 * body: 00448c60-00448cbf
 */

void FUN_00448c60(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar2;
  undefined4 *puVar3;
  code *pcStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  byte *local_10;
  undefined4 local_c;
  undefined1 local_8;
  
  puStack_18 = &stack0xfffffffc;
  local_10 = (byte *)0x0;
  pcStack_1c = thunk_FUN_004034e0;
  pcStack_20 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_20;
  local_8 = 0xb;
  puVar3 = &local_c;
  uVar2 = 0;
  local_c = param_1;
  FUN_00405104((undefined4 *)PTR_PTR_00474e54,(int *)&local_10);
  uVar1 = FUN_0040abec((int)&DAT_00448be4,'\x01',local_10,uVar2,puVar3);
  FUN_00403518(uVar1);
  *in_FS_OFFSET = uVar2;
  pcStack_20 = FUN_00448cc7;
  FUN_00403a3c((int *)&local_10);
  return;
}


