
/* ==== FUN_00408a94 @ 00408a94 ==== 
 * signature: undefined __register FUN_00408a94(ushort param_1, ushort param_2, ushort param_3, ushort param_4)
 * body: 00408a94-00408af8
 */

void FUN_00408a94(ushort param_1,ushort param_2,ushort param_3,ushort param_4)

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
  cVar1 = FUN_00408a24(param_1,param_2,param_3,&local_c,param_4);
  if (cVar1 == '\0') {
    FUN_004050f4((undefined4 *)PTR_PTR_00473ec4,(int *)&local_10);
    FUN_0040784c(local_10);
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00408b00;
  pcStack_24 = (code *)0x408af8;
  FUN_00403a2c((int *)&local_10);
  return;
}


