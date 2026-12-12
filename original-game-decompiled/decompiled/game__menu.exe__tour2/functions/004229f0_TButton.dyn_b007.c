
/* ==== TButton.dyn_b007 @ 004229f0 ==== 
 * signature: undefined TButton.dyn_b007(void)
 * body: 004229f0-00422a40
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TButton_dyn_b007(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)(param_2 + 8);
  uVar2 = FUN_00402fe8(piVar1,(int)FUN_00420850);
  if ((char)uVar2 == '\0') {
    *(char *)((int)param_1 + 0x1f2) = (char)param_1[0x7c];
  }
  else {
    *(bool *)((int)param_1 + 0x1f2) = param_1 == piVar1;
  }
  (**(code **)(*param_1 + 0xc0))(param_1,*(undefined1 *)((int)param_1 + 0x1f2));
  TWinControl_dyn_b007((int)param_1,param_2);
  return;
}


