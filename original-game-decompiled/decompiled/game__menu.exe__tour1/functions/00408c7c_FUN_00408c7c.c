
/* ==== FUN_00408c7c @ 00408c7c ==== 
 * signature: undefined __register FUN_00408c7c(uint param_1, ushort param_2, ushort param_3)
 * body: 00408c7c-00408cdb
 */

void FUN_00408c7c(uint param_1,ushort param_2,ushort param_3)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 *local_10;
  double local_c;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_10 = (undefined4 *)0x0;
  pcStack_24 = thunk_FUN_004034e0;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  cVar1 = FUN_00408bb4(param_1,param_2,param_3,&local_c);
  if (cVar1 == '\0') {
    FUN_00405104((undefined4 *)PTR_PTR_00474f80,(int *)&local_10);
    FUN_0040785c(local_10);
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00408ce3;
  pcStack_24 = (code *)0x408cdb;
  FUN_00403a3c((int *)&local_10);
  return;
}


