
/* ==== FUN_00453f04 @ 00453f04 ==== 
 * signature: undefined __register FUN_00453f04(int * param_1)
 * body: 00453f04-00453f62
 */

void FUN_00453f04(int *param_1)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined4 *local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_14 = thunk_FUN_004034e0;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  FUN_00453e34(param_1,'\x01');
  if ((char)param_1[0x81] == '\0') {
    FUN_00405104((undefined4 *)PTR_PTR_00474d58,(int *)&local_8);
    piVar1 = FUN_0040abb0((int *)&DAT_00406dec,'\x01',local_8);
    FUN_00403518(piVar1);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00453f6a;
  pcStack_14 = (code *)0x453f62;
  FUN_00403a3c((int *)&local_8);
  return;
}


