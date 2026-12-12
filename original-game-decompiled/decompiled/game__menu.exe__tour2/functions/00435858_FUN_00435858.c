
/* ==== FUN_00435858 @ 00435858 ==== 
 * signature: undefined __register FUN_00435858(int param_1, int param_2, byte param_3)
 * body: 00435858-004358f3
 */

void FUN_00435858(int param_1,int param_2,byte param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 *local_10;
  byte local_9;
  int local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_10 = (undefined4 *)0x0;
  pcStack_24 = thunk_FUN_004034d0;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_9 = param_3;
  local_8 = param_2;
  iVar1 = FUN_00436588(param_1);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      if (iVar3 < local_8) {
        iVar2 = FUN_00436598(param_1,iVar3);
        if (local_9 < *(byte *)(iVar2 + 0x31)) {
          FUN_004050f4((undefined4 *)PTR_PTR_00473d84,(int *)&local_10);
          FUN_00434aa4(local_10);
        }
      }
      else {
        iVar2 = FUN_00436598(param_1,iVar3);
        if (*(byte *)(iVar2 + 0x31) < local_9) {
          iVar2 = FUN_00436598(param_1,iVar3);
          *(byte *)(iVar2 + 0x31) = local_9;
        }
      }
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_004358fb;
  pcStack_24 = (code *)0x4358f3;
  FUN_00403a2c((int *)&local_10);
  return;
}


