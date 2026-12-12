
/* ==== FUN_0040ac88 @ 0040ac88 ==== 
 * signature: undefined __register FUN_0040ac88(void)
 * body: 0040ac88-0040ad1c
 */

void FUN_0040ac88(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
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
  iVar1 = FUN_004027f0();
  for (iVar3 = 0; (iVar3 < 7 && (iVar1 != (&DAT_004731fc)[iVar3 * 2])); iVar3 = iVar3 + 1) {
  }
  if (iVar3 < 7) {
    piVar2 = FUN_0040aba0((int *)&DAT_00406f50,'\x01',(undefined4 *)(&DAT_00473200)[iVar3 * 2]);
  }
  else {
    local_8 = 0;
    piVar2 = &local_c;
    in_stack_ffffffd4 = 0;
    local_c = iVar1;
    FUN_004050f4((undefined4 *)PTR_PTR_00473da0,&local_10);
    piVar2 = (int *)FUN_0040abdc((int)&DAT_00406f50,'\x01',local_10,in_stack_ffffffd4,piVar2);
  }
  piVar2[3] = iVar1;
  *in_FS_OFFSET = in_stack_ffffffd4;
  pcStack_24 = FUN_0040ad24;
  FUN_00403a2c(&local_10);
  return;
}


