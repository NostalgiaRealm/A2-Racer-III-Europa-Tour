
/* ==== TCustomForm.vmt_0b4 @ 00440640 ==== 
 * signature: undefined TCustomForm.vmt_0b4(void)
 * body: 00440640-004406ad
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomForm_vmt_0b4(int *param_1)

{
  code *pcVar1;
  char cVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined4 *puStack_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  pcStack_14 = thunk_FUN_004034e0;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  if (*(char *)((int)param_1 + 0x20e) != '\0') goto LAB_00440698;
  pcVar1 = (code *)&stack0xfffffffc;
  if (*(char *)((int)param_1 + 0x47) == '\0') {
LAB_00440670:
    pcStack_10 = pcVar1;
    FUN_00405104((undefined4 *)PTR_PTR_00475014,(int *)&puStack_8);
    piVar3 = FUN_0040abb0((int *)&DAT_0040daf0,'\x01',puStack_8);
    FUN_00403518(piVar3);
  }
  else {
    cVar2 = (**(code **)(*param_1 + 0x50))();
    pcVar1 = pcStack_10;
    if (cVar2 == '\0') goto LAB_00440670;
  }
  FUN_0043f070(param_1);
LAB_00440698:
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004406b5;
  pcStack_14 = (code *)0x4406ad;
  FUN_00403a3c((int *)&puStack_8);
  return;
}


