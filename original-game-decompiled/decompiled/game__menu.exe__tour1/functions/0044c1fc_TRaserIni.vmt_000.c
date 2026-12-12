
/* ==== TRaserIni.vmt_000 @ 0044c1fc ==== 
 * signature: undefined TRaserIni.vmt_000(void)
 * body: 0044c1fc-0044c30d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TRaserIni_vmt_000(int param_1,int *param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  undefined *puStack_2c;
  undefined1 *puStack_28;
  undefined4 *puStack_18;
  undefined4 uStack_14;
  int iStack_10;
  int iStack_c;
  int *piStack_8;
  
  puStack_28 = &stack0xfffffffc;
  iStack_c = 0;
  iStack_10 = 0;
  uStack_14 = 0;
  puStack_18 = (undefined4 *)0x0;
  puStack_2c = &UNK_0044c30e;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  piStack_8 = param_2;
  uVar1 = (**(code **)(*param_2 + 0x10))(param_2,"HELPDESK","DEBUGON",0);
  *(undefined1 *)(param_1 + 4) = uVar1;
  (**(code **)*piStack_8)(piStack_8,"PROGRAM","VERSION",&puStack_18,0);
  FUN_00403a90((int *)(param_1 + 8),puStack_18);
  (**(code **)*piStack_8)(piStack_8,"PROGRAM",&UNK_0044c368,&puStack_18,0);
  FUN_00403a90((int *)(param_1 + 0xc),puStack_18);
  uVar2 = (**(code **)(*piStack_8 + 8))(piStack_8,"SOUND",&UNK_0044c378,1);
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  (**(code **)(**(int **)(param_1 + 0x10) + 0x40))();
  uVar3 = (**(code **)(*piStack_8 + 8))(piStack_8,"MUSIC","COUNT");
  if (SBORROW4(uVar3,1)) {
    thunk_FUN_00402738(uVar3);
  }
  if (-1 < (int)(uVar3 - 1)) {
    iStack_c = 0;
    do {
      FUN_00407bd8(iStack_c,&iStack_10);
      (**(code **)*piStack_8)(piStack_8,"MUSIC",iStack_10,&uStack_14,0);
      (**(code **)(**(int **)(param_1 + 0x10) + 0x34))(*(int **)(param_1 + 0x10),uStack_14);
      iStack_c = iStack_c + 1;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  *in_FS_OFFSET = 0;
  FUN_00403a60((int *)&puStack_18,3);
  return;
}


