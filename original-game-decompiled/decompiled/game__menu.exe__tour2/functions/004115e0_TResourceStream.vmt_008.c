
/* ==== TResourceStream.vmt_008 @ 004115e0 ==== 
 * signature: undefined TResourceStream.vmt_008(void)
 * body: 004115e0-0041162a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TResourceStream_vmt_008(void)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined4 *puStack_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  pcStack_14 = thunk_FUN_004034d0;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  FUN_004050f4((undefined4 *)PTR_PTR_00473ed8,(int *)&puStack_8);
  piVar1 = FUN_0040aba0((int *)&DAT_0040d648,'\x01',puStack_8);
  FUN_00403508(piVar1);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00411632;
  pcStack_14 = (code *)0x41162a;
  FUN_00403a2c((int *)&puStack_8);
  return;
}


