
/* ==== TGraphic.vmt_03c @ 0041930c ==== 
 * signature: undefined TGraphic.vmt_03c(void)
 * body: 0041930c-0041931b
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TGraphic_vmt_03c(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x15)) {
    *(char *)((int)param_1 + 0x15) = param_2;
    (**(code **)(*param_1 + 0x10))(param_1,param_1);
  }
  return;
}


