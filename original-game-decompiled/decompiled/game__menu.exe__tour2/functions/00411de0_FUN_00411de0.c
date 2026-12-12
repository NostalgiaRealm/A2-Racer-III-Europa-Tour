
/* ==== FUN_00411de0 @ 00411de0 ==== 
 * signature: undefined __register FUN_00411de0(int * param_1)
 * body: 00411de0-00411ea4;00411eac-00411ec1
 */

void FUN_00411de0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  char *local_10;
  int local_c;
  int *local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  puStack_2c = &stack0xfffffffc;
  local_10 = (char *)0x0;
  pcStack_24 = thunk_FUN_004034d0;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  iVar4 = param_1[0xb];
  local_8 = param_1;
  if (iVar4 != 0) {
    pcStack_30 = thunk_FUN_004034d0;
    uStack_34 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_34;
    iVar4 = *(int *)(iVar4 + 8);
    if (-1 < iVar4 + -1) {
      local_c = 0;
      pcStack_20 = (code *)&stack0xfffffffc;
      do {
        iVar1 = FUN_0040f118((int *)local_8[0xb],local_c);
        FUN_00403ac4((int *)&local_10,*(int *)(iVar1 + 0x14));
        (**(code **)(*local_8 + 0x18))(local_8,&local_10);
        iVar2 = FUN_004141f4(local_8[6],local_10);
        if (iVar2 == 0) {
          iVar3 = FUN_00407968(local_10,"OWNER");
          if (iVar3 == 0) {
            iVar2 = local_8[6];
          }
        }
        FUN_0040d124(*(int **)(iVar1 + 4),*(undefined4 **)(iVar1 + 0xc),iVar2);
        local_c = local_c + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    *in_FS_OFFSET = uStack_34;
    puStack_2c = (undefined1 *)0x411eac;
    pcStack_30 = (code *)0x411ea4;
    FUN_00411f00((int)local_8);
    return;
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00411ec9;
  pcStack_24 = (code *)0x411ec1;
  FUN_00403a2c((int *)&local_10);
  return;
}


