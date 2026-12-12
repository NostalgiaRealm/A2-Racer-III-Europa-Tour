
/* ==== FUN_004193bc @ 004193bc ==== 
 * signature: undefined __register FUN_004193bc(int * param_1, char param_2, undefined4 param_3)
 * body: 004193bc-0041948f
 */

void FUN_004193bc(int *param_1,char param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  code *pcVar1;
  undefined **ppuVar2;
  undefined4 uVar3;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0x0;
  if (param_2 != '\0') {
    puStack_24 = (undefined1 *)0x4193cf;
    param_1 = (int *)FUN_0040315c((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
  }
  pcStack_28 = thunk_FUN_004034d0;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  puStack_24 = &stack0xfffffffc;
  FUN_00402e40(param_1,'\0',param_3);
  uVar3 = 0;
  ppuVar2 = &PTR_TPersistent_vmt_000_00415880;
  FUN_004050f4((undefined4 *)PTR_PTR_00473ef8,(int *)&local_8);
  FUN_00419530(param_1,&DAT_004194bc,local_8,ppuVar2,uVar3);
  uVar3 = 0;
  ppuVar2 = &PTR_TPersistent_vmt_000_00415880;
  FUN_004050f4((undefined4 *)PTR_PTR_00473d68,(int *)&local_8);
  FUN_00419530(param_1,&DAT_004194c8,local_8,ppuVar2,uVar3);
  uVar3 = 0;
  ppuVar2 = &PTR_TPersistent_vmt_000_00415afc;
  FUN_004050f4((undefined4 *)PTR_PTR_00473d64,(int *)&local_8);
  FUN_00419530(param_1,&DAT_004194d4,local_8,ppuVar2,uVar3);
  uVar3 = 0;
  pcVar1 = FUN_004159bc;
  FUN_004050f4((undefined4 *)PTR_PTR_00473d60,(int *)&local_8);
  FUN_00419530(param_1,FUN_004194e0,local_8,pcVar1,uVar3);
  *in_FS_OFFSET = pcVar1;
  FUN_00403a2c((int *)&local_8);
  return;
}


