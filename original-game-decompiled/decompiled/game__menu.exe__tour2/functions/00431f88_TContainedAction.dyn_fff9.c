
/* ==== TContainedAction.dyn_fff9 @ 00431f88 ==== 
 * signature: undefined TContainedAction.dyn_fff9(void)
 * body: 00431f88-00431fb0
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TContainedAction_dyn_fff9(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  if ((*(byte *)(param_1 + 0x20) & 1) == 0) {
    uVar1 = FUN_00402fe8(param_2,(int)&PTR_TPersistent_vmt_000_00431c1c);
    if ((char)uVar1 != '\0') {
      FUN_00431f60(param_1,(int)param_2);
    }
  }
  return;
}


