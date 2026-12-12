
/* ==== THintWindow.dyn_b012 @ 0042e714 ==== 
 * signature: undefined THintWindow.dyn_b012(void)
 * body: 0042e714-0042e797
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void THintWindow_dyn_b012(int *param_1)

{
  LONG LVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined *puStack_14;
  undefined1 *puStack_10;
  undefined *puStack_8;
  
  puStack_10 = &stack0xfffffffc;
  puStack_8 = (undefined *)0x0;
  puStack_14 = &UNK_0042e798;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  (**(code **)(*param_1 + -0x10))();
  if ((char)param_1[0x7c] == '\0') {
    TLabel_get_Caption((int)param_1,(int *)&puStack_8);
    LVar1 = FUN_004178b8((int *)param_1[0x7b],puStack_8);
    TControl_set_Width(param_1,LVar1 + 6);
    TLabel_get_Caption((int)param_1,(int *)&puStack_8);
    LVar1 = FUN_004178d4((int *)param_1[0x7b],puStack_8);
    TControl_set_Height(param_1,LVar1 + 4);
  }
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &UNK_0042e79f;
  puStack_14 = (undefined *)0x42e797;
  FUN_00403a2c((int *)&puStack_8);
  return;
}


