
/* ==== FUN_0045209c @ 0045209c ==== 
 * signature: undefined FUN_0045209c(void)
 * body: 0045209c-0045212f
 */

void FUN_0045209c(int param_1,byte *param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar5;
  undefined4 uStack_28;
  undefined *puStack_24;
  undefined1 *puStack_20;
  uint *puStack_10;
  uint *puStack_c;
  byte *pbStack_8;
  
  puStack_c = (uint *)0x0;
  puStack_10 = (uint *)0x0;
  puStack_20 = (undefined1 *)0x4520b5;
  pbStack_8 = param_2;
  FUN_00403e5c((int)param_2);
  puStack_24 = &UNK_00452130;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  iVar4 = *(int *)(*(int *)(param_1 + 0x2f8) + 8);
  if (-1 < iVar4 + -1) {
    iVar3 = 0;
    uVar5 = true;
    puStack_20 = &stack0xfffffffc;
    do {
      iVar2 = FUN_0040f118(*(int **)(param_1 + 0x2f8),iVar3);
      FUN_0040790c(*(byte **)(iVar2 + 8),(int *)&puStack_c);
      puVar1 = puStack_c;
      FUN_0040790c(pbStack_8,(int *)&puStack_10);
      FUN_00403db8(puVar1,puStack_10);
      if ((bool)uVar5) {
        FUN_00452140(param_1,iVar3);
        break;
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + -1;
      uVar5 = iVar4 == 0;
    } while (!(bool)uVar5);
  }
  *in_FS_OFFSET = uStack_28;
  puStack_20 = &UNK_00452137;
  puStack_24 = (undefined *)0x45212f;
  FUN_00403a50((int *)&puStack_10,3);
  return;
}


