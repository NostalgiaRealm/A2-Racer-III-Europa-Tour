
/* ==== FUN_004114c8 @ 004114c8 ==== 
 * signature: undefined __register FUN_004114c8(void)
 * body: 004114c8-0041153d
 */

void FUN_004114c8(void)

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
  byte *local_c;
  undefined4 *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  local_c = (byte *)0x0;
  pcStack_1c = thunk_FUN_004034e0;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  ppuVar2 = &local_8;
  FUN_00405104((undefined4 *)PTR_PTR_00474eb0,(int *)&local_c);
  local_14 = *(undefined4 *)(in_stack_00000004 + -4);
  local_10 = 6;
  FUN_0040886c(local_c,&local_14,0,(int *)ppuVar2);
  piVar1 = FUN_0040abb0((int *)&DAT_0040d8cc,'\x01',local_8);
  FUN_00403518(piVar1);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00411545;
  pcStack_1c = (code *)0x41153d;
  FUN_00403a60((int *)&local_c,2);
  return;
}


