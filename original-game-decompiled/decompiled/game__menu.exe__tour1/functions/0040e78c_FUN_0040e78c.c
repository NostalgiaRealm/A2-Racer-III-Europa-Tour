
/* ==== FUN_0040e78c @ 0040e78c ==== 
 * signature: undefined __register FUN_0040e78c(undefined4 param_1)
 * body: 0040e78c-0040e800
 */

void FUN_0040e78c(undefined4 param_1)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar2;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined4 local_14;
  undefined1 local_10;
  byte *local_c;
  undefined4 *local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  local_c = (byte *)0x0;
  pcStack_20 = thunk_FUN_004034e0;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  ppuVar2 = &local_8;
  FUN_00405104((undefined4 *)PTR_PTR_00475020,(int *)&local_c);
  local_10 = 0xb;
  local_14 = param_1;
  FUN_0040886c(local_c,&local_14,0,(int *)ppuVar2);
  piVar1 = FUN_0040abb0((int *)&DAT_0040d870,'\x01',local_8);
  FUN_00403518(piVar1);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0040e808;
  pcStack_20 = (code *)0x40e800;
  FUN_00403a60((int *)&local_c,2);
  return;
}


