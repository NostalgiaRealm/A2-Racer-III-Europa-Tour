
/* ==== FUN_004114b8 @ 004114b8 ==== 
 * signature: undefined __register FUN_004114b8(void)
 * body: 004114b8-0041152d
 */

void FUN_004114b8(void)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 **ppuVar2;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 local_14;
  undefined1 local_10;
  int local_c;
  undefined4 *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  local_c = 0;
  pcStack_1c = thunk_FUN_004034d0;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  ppuVar2 = &local_8;
  FUN_004050f4((undefined4 *)PTR_PTR_00473eb0,&local_c);
  local_14 = *(undefined4 *)(in_stack_00000004 + -4);
  local_10 = 6;
  FUN_0040885c(local_c,&local_14,0,ppuVar2);
  piVar1 = FUN_0040aba0((int *)&DAT_0040d8bc,'\x01',local_8);
  FUN_00403508(piVar1);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00411535;
  pcStack_1c = (code *)0x41152d;
  FUN_00403a50(&local_c,2);
  return;
}


