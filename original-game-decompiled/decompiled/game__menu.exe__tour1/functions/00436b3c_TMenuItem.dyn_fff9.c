
/* ==== TMenuItem.dyn_fff9 @ 00436b3c ==== 
 * signature: undefined TMenuItem.dyn_fff9(void)
 * body: 00436b3c-00436b8d
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TMenuItem_dyn_fff9(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 0x58) != (int *)0x0) {
    FUN_0043692c(*(int **)(param_1 + 0x58),param_1);
  }
  if (param_2 != (int *)0x0) {
    uVar1 = FUN_00402ff8(param_2,(int)&PTR_TPersistent_vmt_000_00434610);
    if ((char)uVar1 == '\0') {
      uVar1 = FUN_00402ff8(param_2,(int)&PTR_TMenuItem_vmt_000_004342c0);
      if ((char)uVar1 != '\0') {
        FUN_00436910(param_2,param_1);
      }
    }
    else {
      FUN_00436910(param_2[10],param_1);
    }
  }
  return;
}


