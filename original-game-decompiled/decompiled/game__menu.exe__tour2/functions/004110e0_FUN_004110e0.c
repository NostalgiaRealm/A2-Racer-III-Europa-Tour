
/* ==== FUN_004110e0 @ 004110e0 ==== 
 * signature: undefined __register FUN_004110e0(int param_1, char param_2, undefined * param_3, ushort param_4)
 * body: 004110e0-004111af
 */

void FUN_004110e0(int param_1,char param_2,undefined *param_3,ushort param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined *extraout_ECX;
  undefined1 extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffbc;
  undefined **ppuVar3;
  code *pcStack_3c;
  code *pcStack_38;
  undefined1 *puStack_34;
  undefined4 in_stack_ffffffd0;
  undefined4 in_stack_ffffffd4;
  int local_14;
  undefined *local_10;
  undefined1 local_c;
  undefined1 local_5;
  
  local_14 = 0;
  local_5 = 0;
  if (param_2 != '\0') {
    puStack_34 = (undefined1 *)0x4110fa;
    param_1 = FUN_0040315c(param_1,param_2,param_3,in_stack_ffffffd0,in_stack_ffffffd4);
    param_3 = extraout_ECX;
    local_5 = extraout_DL;
  }
  pcStack_38 = thunk_FUN_004034d0;
  pcStack_3c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_3c;
  if (param_4 == 0xffff) {
    puStack_34 = &stack0xfffffffc;
    iVar1 = FUN_00407d08(param_3);
    *(int *)(param_1 + 4) = iVar1;
    if (iVar1 < 0) {
      local_c = 0xb;
      ppuVar3 = &local_10;
      in_stack_ffffffbc = 0;
      local_10 = param_3;
      FUN_004050f4((undefined4 *)PTR_PTR_00473fdc,&local_14);
      uVar2 = FUN_0040abdc((int)&DAT_0040d6a4,'\x01',local_14,in_stack_ffffffbc,ppuVar3);
      FUN_00403508(uVar2);
    }
  }
  else {
    puStack_34 = &stack0xfffffffc;
    uVar2 = FUN_00407cc8(param_3,(uint)param_4);
    *(undefined4 *)(param_1 + 4) = uVar2;
    if (*(int *)(param_1 + 4) < 0) {
      local_c = 0xb;
      ppuVar3 = &local_10;
      in_stack_ffffffbc = 0;
      local_10 = param_3;
      FUN_004050f4((undefined4 *)PTR_PTR_00473ff0,&local_14);
      uVar2 = FUN_0040abdc((int)&DAT_0040d700,'\x01',local_14,in_stack_ffffffbc,ppuVar3);
      FUN_00403508(uVar2);
    }
  }
  *in_FS_OFFSET = in_stack_ffffffbc;
  pcStack_3c = FUN_004111b7;
  FUN_00403a2c(&local_14);
  return;
}


