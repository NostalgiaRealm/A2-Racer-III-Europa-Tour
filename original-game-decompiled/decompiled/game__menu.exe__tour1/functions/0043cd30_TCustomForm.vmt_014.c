
/* ==== TCustomForm.vmt_014 @ 0043cd30 ==== 
 * signature: undefined TCustomForm.vmt_014(void)
 * body: 0043cd30-0043cf31
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomForm_vmt_014(int *param_1,int *param_2)

{
  int *piVar1;
  bool bVar2;
  int nNumber;
  int iVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  
  pcStack_14 = (code *)0x43cd43;
  FUN_00429f24((int)param_1);
  pcStack_18 = thunk_FUN_004034e0;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  param_1[0x92] = 0;
  param_1[0x93] = 0;
  param_1[0x94] = 0;
  bVar2 = false;
  *(byte *)(param_1 + 0x85) = *PTR_DAT_00474fe8 ^ 1;
  pcStack_14 = (code *)&stack0xfffffffc;
  TWinControl_vmt_014(param_1,param_2);
  if ((param_1[0x8f] != 0) && (0 < param_1[0x94])) {
    if (((*(byte *)(param_1 + 0x21) & 0x10) != 0) &&
       (param_1[0x8f] != *(int *)(DAT_004767b0 + 0x34))) {
      iVar3 = param_1[0x8f];
      iVar4 = *(int *)(DAT_004767b0 + 0x34);
      piVar1 = (int *)param_1[0x16];
      nNumber = TFont_get_Height((int)piVar1);
      iVar3 = MulDiv(nNumber,iVar4,iVar3);
      TFont_set_Height(piVar1,iVar3);
    }
    param_1[0x8f] = *(int *)(DAT_004767b0 + 0x34);
    iVar3 = FUN_0043d060((int)param_1);
    if (iVar3 != param_1[0x94]) {
      bVar2 = true;
      FUN_0043c384((int)param_1,iVar3,param_1[0x94]);
      FUN_0042cd58((int)param_1,iVar3,param_1[0x94]);
      if ((*(byte *)(param_1 + 0x21) & 4) != 0) {
        iVar4 = MulDiv(param_1[0x92],iVar3,param_1[0x94]);
        param_1[0x92] = iVar4;
      }
      if ((*(byte *)(param_1 + 0x21) & 8) != 0) {
        iVar3 = MulDiv(param_1[0x93],iVar3,param_1[0x94]);
        param_1[0x93] = iVar3;
      }
    }
  }
  if (0 < param_1[0x92]) {
    FUN_00426f88(param_1,param_1[0x92]);
  }
  if (0 < param_1[0x93]) {
    FUN_00426fcc(param_1,param_1[0x93]);
  }
  *(undefined1 *)(param_1 + 0x21) = 0;
  if (!bVar2) {
    FUN_0043c384((int)param_1,1,1);
    FUN_0042cd58((int)param_1,1,1);
  }
  FUN_00428524((int)param_1,0xb03d,0,0);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0043cf39;
  pcStack_18 = (code *)0x43cf31;
  FUN_00429f2c(param_1);
  return;
}


