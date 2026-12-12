
/* ==== FUN_0043b2bc @ 0043b2bc ==== 
 * signature: undefined __register FUN_0043b2bc(int * param_1)
 * body: 0043b2bc-0043b32c
 */

void FUN_0043b2bc(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffd4;
  code *pcStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  byte *local_10;
  int local_c;
  undefined1 local_8;
  
  puStack_1c = &stack0xfffffffc;
  local_10 = (byte *)0x0;
  pcStack_20 = thunk_FUN_004034e0;
  pcStack_24 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_24;
  piVar1 = FUN_0043b294(param_1);
  if (piVar1 == (int *)0x0) {
    local_c = param_1[2];
    local_8 = 0xb;
    piVar1 = &local_c;
    in_stack_ffffffd4 = 0;
    FUN_00405104((undefined4 *)PTR_PTR_00474f94,(int *)&local_10);
    uVar2 = FUN_0040abec((int)&DAT_0040daf0,'\x01',local_10,in_stack_ffffffd4,piVar1);
    FUN_00403518(uVar2);
  }
  *in_FS_OFFSET = in_stack_ffffffd4;
  pcStack_24 = FUN_0043b334;
  FUN_00403a3c((int *)&local_10);
  return;
}


