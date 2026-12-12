
/* ==== FUN_00410f4c @ 00410f4c ==== 
 * signature: undefined __register FUN_00410f4c(int * param_1, undefined4 param_2, int param_3)
 * body: 00410f4c-00410fb8
 */

void FUN_00410f4c(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *local_c;
  undefined4 local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_004034e0;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  local_8 = param_2;
  if (param_3 != 0) {
    iVar1 = (**(code **)(*param_1 + 4))(param_1,param_2,param_3);
    if (param_3 != iVar1) {
      FUN_00405104((undefined4 *)PTR_PTR_00475030,(int *)&local_c);
      piVar2 = FUN_0040abb0((int *)&DAT_0040d7c0,'\x01',local_c);
      FUN_00403518(piVar2);
    }
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00410fc0;
  pcStack_1c = (code *)0x410fb8;
  FUN_00403a3c((int *)&local_c);
  return;
}


