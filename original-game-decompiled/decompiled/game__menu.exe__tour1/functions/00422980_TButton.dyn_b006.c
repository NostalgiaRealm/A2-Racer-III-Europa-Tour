
/* ==== TButton.dyn_b006 @ 00422980 ==== 
 * signature: undefined TButton.dyn_b006(void)
 * body: 00422980-004229f0
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TButton_dyn_b006(int *param_1,int param_2)

{
  char cVar1;
  undefined2 extraout_var;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  char *pcStack_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  pcStack_8 = (char *)0x0;
  pcStack_18 = thunk_FUN_004034e0;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  TLabel_get_Caption((int)param_1,(int *)&pcStack_8);
  cVar1 = FUN_0043b1f4(CONCAT22(extraout_var,*(undefined2 *)(param_2 + 4)),pcStack_8);
  if (cVar1 != '\0') {
    cVar1 = FUN_0042d18c(param_1);
    if (cVar1 != '\0') {
      FUN_0040305c(param_1,extraout_EDX,extraout_ECX);
      *(undefined4 *)(param_2 + 0xc) = 1;
      goto LAB_004229db;
    }
  }
  TWinControl_dyn_b006((int)param_1,param_2);
LAB_004229db:
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004229f8;
  pcStack_18 = (code *)0x4229f0;
  FUN_00403a3c((int *)&pcStack_8);
  return;
}


