
/* ==== TStringList.vmt_07c @ 00410ebc ==== 
 * signature: undefined TStringList.vmt_07c(void)
 * body: 00410ebc-00410ee7
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringList_vmt_07c(int *param_1)

{
  if (((char)param_1[6] == '\0') && (1 < param_1[4])) {
    (**(code **)(*param_1 + 0x74))();
    FUN_00410db8((int)param_1,0,param_1[4] + -1);
    (**(code **)(*param_1 + 0x70))();
  }
  return;
}


