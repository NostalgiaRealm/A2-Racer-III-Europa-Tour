
/* ==== TControlActionLink.vmt_03c @ 00426738 ==== 
 * signature: undefined TControlActionLink.vmt_03c(void)
 * body: 00426738-00426755
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TControlActionLink_vmt_03c(int *param_1,uint *param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x1c))();
  if (cVar1 != '\0') {
    TLabel_set_Caption(param_1[4],param_2);
  }
  return;
}


