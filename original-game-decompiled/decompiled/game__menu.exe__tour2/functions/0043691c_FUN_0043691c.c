
/* ==== FUN_0043691c @ 0043691c ==== 
 * signature: undefined __register FUN_0043691c(int * param_1, int param_2)
 * body: 0043691c-0043697d
 */

void FUN_0043691c(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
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
  iVar1 = FUN_004368e8((int)param_1,param_2);
  if (iVar1 == -1) {
    FUN_004050f4((undefined4 *)PTR_PTR_00474010,(int *)&local_8);
    piVar2 = FUN_0040aba0((int *)&DAT_00434060,'\x01',local_8);
    iVar1 = FUN_00403508(piVar2);
  }
  FUN_00436820(param_1,iVar1);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00436985;
  pcStack_14 = (code *)0x43697d;
  FUN_00403a2c((int *)&local_8);
  return;
}


