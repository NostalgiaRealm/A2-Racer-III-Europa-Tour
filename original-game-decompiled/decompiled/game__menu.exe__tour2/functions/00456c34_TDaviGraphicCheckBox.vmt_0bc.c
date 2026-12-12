
/* ==== TDaviGraphicCheckBox.vmt_0bc @ 00456c34 ==== 
 * signature: undefined TDaviGraphicCheckBox.vmt_0bc(void)
 * body: 00456c34-00456c47
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviGraphicCheckBox_vmt_0bc(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[0x89]) {
    *(char *)(param_1 + 0x89) = param_2;
    (**(code **)(*param_1 + 0x78))();
  }
  return;
}


