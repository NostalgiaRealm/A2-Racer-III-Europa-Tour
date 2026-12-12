
/* ==== TAnimate.vmt_00c @ 0045354c ==== 
 * signature: undefined __register TAnimate.vmt_00c(int * param_1)
 * body: 0045354c-00453569
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAnimate_vmt_00c(int *param_1)

{
  TControl_vmt_00c(param_1);
  if ((char)param_1[0x86] != '\0') {
    TAnimate_set_Active(param_1,'\x01');
  }
  return;
}


