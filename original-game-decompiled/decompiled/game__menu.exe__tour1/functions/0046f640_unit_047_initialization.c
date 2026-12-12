
/* ==== unit_047_initialization @ 0046f640 ==== 
 * signature: undefined __register unit_047_initialization(void)
 * body: 0046f640-0046f77f;0046f787-0046f7a1
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_047_initialization(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  bool bVar3;
  undefined4 **ppuVar4;
  undefined4 uVar5;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined *local_c;
  undefined4 *local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  local_c = (undefined *)0x0;
  pcStack_20 = thunk_FUN_004034e0;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  bVar3 = _DAT_00476b90 == 0;
  _DAT_00476b90 = _DAT_00476b90 + -1;
  if (bVar3) {
    puStack_28 = (undefined1 *)0x46f674;
    FUN_00444120(*(undefined4 *)PTR_DAT_00474f5c,(int *)&local_c);
    puStack_28 = (undefined1 *)0x46f67f;
    FUN_00407fa0(local_c,(int *)&local_8);
    puStack_28 = (undefined1 *)0x46f68c;
    FUN_00403cc0((int *)&local_8,(undefined4 *)"MENU.INI");
    puStack_28 = (undefined1 *)0x46f69b;
    DAT_00476b94 = FUN_00446c2c((int *)&PTR_TIniFile_vmt_000_00446bd0,'\x01',local_8);
    pcStack_2c = thunk_FUN_004034e0;
    uStack_30 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_30;
    iVar1 = 1;
    piVar2 = &DAT_00476a04;
    puStack_28 = &stack0xfffffffc;
    do {
      uVar5 = 0;
      ppuVar4 = &local_8;
      FUN_00407bd8(iVar1,(int *)&local_c);
      (**(code **)*DAT_00476b94)(DAT_00476b94,"MenuStrings",local_c,ppuVar4,uVar5);
      FUN_00403a90(piVar2,local_8);
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 != 0x56);
    iVar1 = 1;
    piVar2 = (int *)&DAT_00476b58;
    do {
      uVar5 = 0;
      ppuVar4 = &local_8;
      FUN_00407bd8(iVar1,(int *)&local_c);
      (**(code **)*DAT_00476b94)(DAT_00476b94,"OrdinalWords",local_c,ppuVar4,uVar5);
      FUN_00403a90(piVar2,local_8);
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 != 8);
    iVar1 = 1;
    piVar2 = (int *)&DAT_00476b74;
    do {
      uVar5 = 0;
      ppuVar4 = &local_8;
      FUN_00407bd8(iVar1,(int *)&local_c);
      (**(code **)*DAT_00476b94)(DAT_00476b94,"OrdinalNumbers",local_c,ppuVar4,uVar5);
      FUN_00403a90(piVar2,local_8);
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 != 8);
    *in_FS_OFFSET = uStack_30;
    puStack_28 = (undefined1 *)0x46f787;
    pcStack_2c = (code *)0x46f77f;
    FUN_00402e80(DAT_00476b94);
    return;
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0046f7a9;
  pcStack_20 = (code *)0x46f7a1;
  FUN_00403a60((int *)&local_c,2);
  return;
}


