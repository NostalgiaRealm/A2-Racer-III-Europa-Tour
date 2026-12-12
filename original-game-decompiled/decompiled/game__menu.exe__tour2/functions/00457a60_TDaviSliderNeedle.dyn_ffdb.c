
/* ==== TDaviSliderNeedle.dyn_ffdb @ 00457a60 ==== 
 * signature: undefined TDaviSliderNeedle.dyn_ffdb(void)
 * body: 00457a60-00457aa6
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TDaviSliderNeedle_dyn_ffdb
               (int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  TControl_dyn_ffdb((int)param_1,param_2,param_3,param_4,param_5);
  param_1[0x8a] = param_5 + param_1[0xc];
  param_1[0x8b] = param_4 + param_1[0xd];
  FUN_00427744(param_1,'\x01');
  return;
}


