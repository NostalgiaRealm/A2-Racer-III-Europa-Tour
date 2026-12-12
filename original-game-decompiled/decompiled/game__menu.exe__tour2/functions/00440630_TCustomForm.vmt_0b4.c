
/* ==== TCustomForm.vmt_0b4 @ 00440630 ==== 
 * signature: undefined TCustomForm.vmt_0b4(void)
 * body: 00440630-0044069d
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
  pcStack_14 = thunk_FUN_004034d0;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  if (*(char *)((int)param_1 + 0x20e) != '\0') goto LAB_00440688;
  pcVar1 = (code *)&stack0xfffffffc;
  if (*(char *)((int)param_1 + 0x47) == '\0') {
LAB_00440660:
    pcStack_10 = pcVar1;
    FUN_004050f4((undefined4 *)PTR_PTR_00474014,(int *)&puStack_8);
    piVar3 = FUN_0040aba0((int *)&DAT_0040dae0,'\x01',puStack_8);
    FUN_00403508(piVar3);
  }
  else {
    cVar2 = (**(code **)(*param_1 + 0x50))();
    pcVar1 = pcStack_10;
    if (cVar2 == '\0') goto LAB_00440660;
  }
  FUN_0043f060(param_1);
LAB_00440688:
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004406a5;
  pcStack_14 = (code *)0x44069d;
  FUN_00403a2c((int *)&puStack_8);
  return;
}


