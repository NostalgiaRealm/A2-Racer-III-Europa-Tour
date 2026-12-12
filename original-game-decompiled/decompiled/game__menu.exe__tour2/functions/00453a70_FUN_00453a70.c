
/* ==== FUN_00453a70 @ 00453a70 ==== 
 * signature: undefined __register FUN_00453a70(int * param_1)
 * body: 00453a70-00453ace
 */

void FUN_00453a70(int *param_1)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined4 *local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_14 = thunk_FUN_004034d0;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  FUN_004539a0(param_1,'\x01');
  if ((char)param_1[0x81] == '\0') {
    FUN_004050f4((undefined4 *)PTR_PTR_00473d58,(int *)&local_8);
    piVar1 = FUN_0040aba0((int *)&DAT_00406ddc,'\x01',local_8);
    FUN_00403508(piVar1);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00453ad6;
  pcStack_14 = (code *)0x453ace;
  FUN_00403a2c((int *)&local_8);
  return;
}


