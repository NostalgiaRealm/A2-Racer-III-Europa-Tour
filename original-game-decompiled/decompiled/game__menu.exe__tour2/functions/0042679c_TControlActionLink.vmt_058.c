
/* ==== TControlActionLink.vmt_058 @ 0042679c ==== 
 * signature: undefined TControlActionLink.vmt_058(void)
 * body: 0042679c-004267b9
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TControlActionLink_vmt_058(int *param_1,uint param_2)

{
  char cVar1;
  undefined4 extraout_ECX;
  
  cVar1 = (**(code **)(*param_1 + 0x38))();
  if (cVar1 != '\0') {
    TLabel_set_Visible((int *)param_1[4],param_2,extraout_ECX);
  }
  return;
}


