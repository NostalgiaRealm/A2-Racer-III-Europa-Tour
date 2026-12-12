
/* ==== FUN_00408c6c @ 00408c6c ==== 
 * signature: undefined __register FUN_00408c6c(uint param_1, ushort param_2, ushort param_3)
 * body: 00408c6c-00408ccb
 */

void FUN_00408c6c(uint param_1,ushort param_2,ushort param_3)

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
  pcStack_24 = thunk_FUN_004034d0;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  cVar1 = FUN_00408ba4(param_1,param_2,param_3,&local_c);
  if (cVar1 == '\0') {
    FUN_004050f4((undefined4 *)PTR_PTR_00473f80,(int *)&local_10);
    FUN_0040784c(local_10);
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00408cd3;
  pcStack_24 = (code *)0x408ccb;
  FUN_00403a2c((int *)&local_10);
  return;
}


