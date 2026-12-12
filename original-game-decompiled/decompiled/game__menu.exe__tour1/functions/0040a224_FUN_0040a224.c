
/* ==== FUN_0040a224 @ 0040a224 ==== 
 * signature: undefined __register FUN_0040a224(int param_1)
 * body: 0040a224-0040a29c
 */

void FUN_0040a224(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  int local_1c;
  undefined1 local_18;
  int local_14;
  int local_10;
  double local_c;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_14 = 0;
  pcStack_28 = thunk_FUN_004034e0;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  local_10 = 1;
  cVar1 = FUN_00409d30(param_1,&local_10,&local_c);
  if (cVar1 != '\0') {
    iVar2 = FUN_00403cb8(param_1);
    if (iVar2 < local_10) goto LAB_0040a287;
  }
  FUN_00405104((undefined4 *)PTR_PTR_00474ed4,&local_14);
  local_18 = 0xb;
  local_1c = param_1;
  FUN_00407874(local_14,&local_1c,0);
LAB_0040a287:
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0040a2a4;
  pcStack_28 = (code *)0x40a29c;
  FUN_00403a3c(&local_14);
  return;
}


