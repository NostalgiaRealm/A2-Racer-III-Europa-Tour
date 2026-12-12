
/* ==== FUN_00408968 @ 00408968 ==== 
 * signature: undefined __register FUN_00408968(undefined * param_1)
 * body: 00408968-004089d1
 */

void FUN_00408968(undefined *param_1)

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
  pcStack_28 = thunk_FUN_004034d0;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pbVar1 = FUN_00403e6c(param_1);
  uVar2 = FUN_0040c8fb(pbVar1,&local_e,'\0');
  if ((char)uVar2 == '\0') {
    FUN_004050f4((undefined4 *)PTR_FUN_00473d80,&local_14);
    local_18 = 0xb;
    local_1c = param_1;
    FUN_00407864(local_14,&local_1c,0);
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_004089d9;
  pcStack_28 = (code *)0x4089d1;
  FUN_00403a2c(&local_14);
  return;
}


