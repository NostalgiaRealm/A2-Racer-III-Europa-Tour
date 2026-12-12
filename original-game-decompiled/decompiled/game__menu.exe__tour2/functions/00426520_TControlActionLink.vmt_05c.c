
/* ==== TControlActionLink.vmt_05c @ 00426520 ==== 
 * signature: undefined TControlActionLink.vmt_05c(void)
 * body: 00426520-004265e0
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TControlActionLink_vmt_05c(int param_1,int *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar3;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  int iStack_1c;
  int iStack_18;
  undefined1 uStack_14;
  int iStack_10;
  undefined1 uStack_c;
  undefined4 *puStack_8;
  
  pcStack_2c = (code *)&stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  iStack_1c = 0;
  pcStack_30 = thunk_FUN_004034d0;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  uVar1 = FUN_00402fe8(*(int **)(param_1 + 0xc),(int)&PTR_TCustomAction_vmt_000_00431cf4);
  if ((char)uVar1 != '\0') {
    uVar2 = FUN_0043284c(*(int *)(param_1 + 0xc),param_2,extraout_ECX);
    if (((((char)uVar2 != '\0') && (*(char *)(*(int *)PTR_DAT_00473f5c + 100) != '\0')) &&
        (*(short *)(*(int *)(param_1 + 0xc) + 0x60) != 0)) && (*param_2 != 0)) {
      ppuVar3 = &puStack_8;
      iStack_18 = *param_2;
      uStack_14 = 0xb;
      FUN_00434ba4(*(ushort *)(*(int *)(param_1 + 0xc) + 0x60),&iStack_1c);
      iStack_10 = iStack_1c;
      uStack_c = 0xb;
      FUN_0040885c("%s (%s)",&iStack_18,1,ppuVar3);
      FUN_00403a80(param_2,puStack_8);
    }
  }
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_004265e8;
  pcStack_30 = (code *)0x4265d8;
  FUN_00403a2c(&iStack_1c);
  pcStack_30 = (code *)0x4265e0;
  FUN_00403a2c((int *)&puStack_8);
  return;
}


