
/* ==== TObject.NewInstance @ 00402e14 ==== 
 * signature: undefined TObject.NewInstance(void)
 * body: 00402e14-00402e24
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TObject_NewInstance(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_004026ac(*(int *)(param_1 + -0x28));
  FUN_00402e8c(param_1,piVar1);
  return;
}


