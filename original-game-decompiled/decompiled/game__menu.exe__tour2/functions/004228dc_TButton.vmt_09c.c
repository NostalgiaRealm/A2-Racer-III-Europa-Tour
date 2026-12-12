
/* ==== TButton.vmt_09c @ 004228dc ==== 
 * signature: undefined __register TButton.vmt_09c(int * param_1)
 * body: 004228dc-004228f3
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TButton_vmt_09c(int *param_1)

{
  TWinControl_vmt_09c(param_1);
  *(char *)((int)param_1 + 0x1f2) = (char)param_1[0x7c];
  return;
}


