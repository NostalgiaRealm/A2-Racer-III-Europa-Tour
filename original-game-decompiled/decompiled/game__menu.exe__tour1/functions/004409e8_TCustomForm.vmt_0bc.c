
/* ==== TCustomForm.vmt_0bc @ 004409e8 ==== 
 * signature: undefined TCustomForm.vmt_0bc(void)
 * body: 004409e8-00440a4e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomForm_vmt_0bc(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (((*(byte *)(param_1 + 8) & 0x10) == 0) && ((char)param_1[0x5b] != '\0')) {
    (**(code **)(*param_1 + 0x74))();
    if (param_1[0x8a] != 0) {
      iVar1 = FUN_00436598(*(int *)(param_1[0x8a] + 0x28));
      if (-1 < iVar1 + -1) {
        iVar3 = 0;
        do {
          piVar2 = (int *)FUN_004365a8(*(int *)(param_1[0x8a] + 0x28),iVar3);
          if ((char)piVar2[0xc] != '\0') {
            (**(code **)(*piVar2 + 0x38))();
          }
          iVar3 = iVar3 + 1;
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
    }
    FUN_00440978((int)param_1);
  }
  return;
}


