
/* ==== FUN_0043b2ac @ 0043b2ac ==== 
 * signature: undefined __register FUN_0043b2ac(int * param_1)
 * body: 0043b2ac-0043b31c
 */

void FUN_0043b2ac(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffd4;
  code *pcStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  int local_10;
  int local_c;
  undefined1 local_8;
  
  puStack_1c = &stack0xfffffffc;
  local_10 = 0;
  pcStack_20 = thunk_FUN_004034d0;
  pcStack_24 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_24;
  piVar1 = FUN_0043b284(param_1);
  if (piVar1 == (int *)0x0) {
    local_c = param_1[2];
    local_8 = 0xb;
    piVar1 = &local_c;
    in_stack_ffffffd4 = 0;
    FUN_004050f4((undefined4 *)PTR_PTR_00473f94,&local_10);
    uVar2 = FUN_0040abdc((int)&DAT_0040dae0,'\x01',local_10,in_stack_ffffffd4,piVar1);
    FUN_00403508(uVar2);
  }
  *in_FS_OFFSET = in_stack_ffffffd4;
  pcStack_24 = FUN_0043b324;
  FUN_00403a2c(&local_10);
  return;
}


