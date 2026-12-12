
/* ==== TGameMenuScreen.vmt_0d4 @ 00452670 ==== 
 * signature: undefined TGameMenuScreen.vmt_0d4(void)
 * body: 00452670-004526a2
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TGameMenuScreen_vmt_0d4(int *param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0044f48c(param_2);
  piVar1 = (int *)FUN_00403000(piVar1,(int)FUN_00452330);
  piVar1[0xb7] = (int)param_1;
  (**(code **)(*piVar1 + 0xe0))();
  (**(code **)(*param_1 + 0xdc))();
  return;
}


