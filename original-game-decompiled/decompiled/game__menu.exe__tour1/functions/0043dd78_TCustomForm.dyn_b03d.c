
/* ==== TCustomForm.dyn_b03d @ 0043dd78 ==== 
 * signature: undefined TCustomForm.dyn_b03d(void)
 * body: 0043dd78-0043ddf4;0043ddfc-0043ddfe
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomForm_dyn_b03d(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined1 *puStack_c;
  int *piStack_8;
  
  puStack_c = &stack0xfffffffc;
  if ((char)param_1[0x89] == '\0') {
    *(undefined1 *)(param_1 + 0x89) = 1;
    pcStack_10 = thunk_FUN_004034e0;
    uStack_14 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_14;
    piStack_8 = param_1;
    if ((char)param_1[0x14] != '\0') {
      if (param_1[9] == 0) {
        puStack_c = &stack0xfffffffc;
        (**(code **)(*param_1 + 0x6c))(param_1,*(undefined1 *)(DAT_004767ac + 0x28));
      }
      else {
        (**(code **)(*param_1 + 0x6c))(param_1,*(undefined1 *)(param_1[9] + 0x4f));
      }
      (**(code **)(*piStack_8 + 0x68))(piStack_8,1);
    }
    *in_FS_OFFSET = uStack_14;
    *(undefined1 *)(piStack_8 + 0x89) = 0;
    return;
  }
  return;
}


