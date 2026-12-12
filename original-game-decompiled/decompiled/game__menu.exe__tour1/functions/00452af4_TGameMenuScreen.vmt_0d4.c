
/* ==== TGameMenuScreen.vmt_0d4 @ 00452af4 ==== 
 * signature: undefined TGameMenuScreen.vmt_0d4(void)
 * body: 00452af4-00452b26
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TGameMenuScreen_vmt_0d4(int *param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0044f6e0(param_2);
  piVar1 = (int *)FUN_00403010(piVar1,(int)&PTR_TWinControl_vmt_000_004527a4);
  piVar1[0xb7] = (int)param_1;
  (**(code **)(*piVar1 + 0xe0))();
  (**(code **)(*param_1 + 0xdc))();
  return;
}


