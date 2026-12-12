
/* ==== TWinControl.dyn_ffed @ 0042cda0 ==== 
 * signature: undefined __register TWinControl.dyn_ffed(int * param_1, int param_2, int param_3)
 * body: 0042cda0-0042cdf0
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TWinControl_dyn_ffed(int *param_1,int param_2,int param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  
  pcStack_14 = (code *)0x42cdb5;
  FUN_00429f24((int)param_1);
  pcStack_18 = thunk_FUN_004034e0;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  FUN_0042cd58((int)param_1,param_2,param_3);
  TControl_dyn_ffed(param_1,param_2,param_3);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0042cdf8;
  pcStack_18 = (code *)0x42cdf0;
  FUN_00429f2c(param_1);
  return;
}


