
/* ==== TMenuActionLink.vmt_058 @ 00435340 ==== 
 * signature: undefined TMenuActionLink.vmt_058(void)
 * body: 00435340-0043535d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TMenuActionLink_vmt_058(int *param_1,char param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x38))();
  if (cVar1 != '\0') {
    TMenuItem_set_Visible((int *)param_1[4],param_2);
  }
  return;
}


