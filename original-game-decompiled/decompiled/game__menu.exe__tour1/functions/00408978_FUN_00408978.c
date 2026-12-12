
/* ==== FUN_00408978 @ 00408978 ==== 
 * signature: undefined __register FUN_00408978(undefined * param_1)
 * body: 00408978-004089e1
 */

void FUN_00408978(undefined *param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  undefined *local_1c;
  undefined1 local_18;
  int local_14;
  float10 local_e;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_14 = 0;
  pcStack_28 = thunk_FUN_004034e0;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pbVar1 = FUN_00403e7c(param_1);
  uVar2 = FUN_0040c90b(pbVar1,&local_e,'\0');
  if ((char)uVar2 == '\0') {
    FUN_00405104((undefined4 *)PTR_FUN_00474d80,&local_14);
    local_18 = 0xb;
    local_1c = param_1;
    FUN_00407874(local_14,&local_1c,0);
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_004089e9;
  pcStack_28 = (code *)0x4089e1;
  FUN_00403a3c(&local_14);
  return;
}


