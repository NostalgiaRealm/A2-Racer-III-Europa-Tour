
/* ==== FUN_00452508 @ 00452508 ==== 
 * signature: undefined FUN_00452508(void)
 * body: 00452508-004525a4
 */

void FUN_00452508(int param_1,byte *param_2)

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
  puStack_20 = (undefined1 *)0x452521;
  pbStack_8 = param_2;
  FUN_00403e6c((int)param_2);
  puStack_24 = &UNK_004525a5;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  iVar4 = *(int *)(*(uint *)(param_1 + 0x2f8) + 8);
  puStack_20 = &stack0xfffffffc;
  if (SBORROW4(iVar4,1)) {
    puStack_20 = &stack0xfffffffc;
    thunk_FUN_00402738(*(uint *)(param_1 + 0x2f8));
  }
  if (-1 < iVar4 + -1) {
    iVar3 = 0;
    uVar5 = true;
    do {
      iVar2 = FUN_0040f128(*(int **)(param_1 + 0x2f8),iVar3);
      FUN_0040791c(*(byte **)(iVar2 + 8),(int *)&puStack_c);
      puVar1 = puStack_c;
      FUN_0040791c(pbStack_8,(int *)&puStack_10);
      FUN_00403dc8(puVar1,puStack_10);
      if ((bool)uVar5) {
        FUN_004525b4(param_1,iVar3);
        break;
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + -1;
      uVar5 = iVar4 == 0;
    } while (!(bool)uVar5);
  }
  *in_FS_OFFSET = uStack_28;
  puStack_20 = &UNK_004525ac;
  puStack_24 = (undefined *)0x4525a4;
  FUN_00403a60((int *)&puStack_10,3);
  return;
}


