
/* ==== TIcon.vmt_014 @ 0041d1c8 ==== 
 * signature: undefined TIcon.vmt_014(void)
 * body: 0041d1c8-0041d1f9
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TIcon_vmt_014(int param_1,int *param_2,int *param_3)

{
  HICON hIcon;
  
  FUN_00417b90(param_2,1);
  hIcon = (HICON)FUN_0041d218(param_1);
  DrawIcon((HDC)param_2[1],*param_3,param_3[1],hIcon);
  return;
}


