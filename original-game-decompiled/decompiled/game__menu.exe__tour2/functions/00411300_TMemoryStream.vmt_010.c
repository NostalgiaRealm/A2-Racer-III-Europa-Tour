
/* ==== TMemoryStream.vmt_010 @ 00411300 ==== 
 * signature: undefined __register TMemoryStream.vmt_010(int param_1, SIZE_T * param_2)
 * body: 00411300-004113ae
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TMemoryStream_vmt_010(int param_1,SIZE_T *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_004034d0;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (0 < (int)*param_2) {
    *param_2 = *param_2 + 0x1fff & 0xffffe000;
  }
  if (*param_2 != *(SIZE_T *)(param_1 + 0x10)) {
    if (*param_2 == 0) {
      pcStack_18 = (code *)&stack0xfffffffc;
      FUN_00406888(*(LPCVOID *)(param_1 + 4));
    }
    else {
      if (*(SIZE_T *)(param_1 + 0x10) == 0) {
        pcStack_18 = (code *)&stack0xfffffffc;
        iVar1 = FUN_0040685c((uint)*(ushort *)PTR_DAT_00473fe0,*param_2);
      }
      else {
        iVar1 = FUN_0040686c(*(LPCVOID *)(param_1 + 4),*param_2,(uint)*(ushort *)PTR_DAT_00473fe0);
      }
      if (iVar1 == 0) {
        FUN_004050f4((undefined4 *)PTR_PTR_00474050,(int *)&local_8);
        piVar2 = FUN_0040aba0((int *)&DAT_0040d648,'\x01',local_8);
        FUN_00403508(piVar2);
      }
    }
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004113b6;
  pcStack_1c = (code *)0x4113ae;
  FUN_00403a2c((int *)&local_8);
  return;
}


