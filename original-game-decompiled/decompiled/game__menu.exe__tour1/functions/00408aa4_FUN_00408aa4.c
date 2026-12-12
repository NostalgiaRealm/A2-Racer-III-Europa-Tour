
/* ==== FUN_00408aa4 @ 00408aa4 ==== 
 * signature: undefined __register FUN_00408aa4(ushort param_1, ushort param_2, ushort param_3, ushort param_4)
 * body: 00408aa4-00408b08
 */

void FUN_00408aa4(ushort param_1,ushort param_2,ushort param_3,ushort param_4)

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
  cVar1 = FUN_00408a34(param_1,param_2,param_3,&local_c,param_4);
  if (cVar1 == '\0') {
    FUN_00405104((undefined4 *)PTR_PTR_00474ec4,(int *)&local_10);
    FUN_0040785c(local_10);
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00408b10;
  pcStack_24 = (code *)0x408b08;
  FUN_00403a3c((int *)&local_10);
  return;
}


