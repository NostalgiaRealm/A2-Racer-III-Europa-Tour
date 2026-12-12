
/* ==== TWinControl.vmt_014 @ 0042988c ==== 
 * signature: undefined __register TWinControl.vmt_014(int * param_1, int * param_2)
 * body: 0042988c-004298cb
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TWinControl_vmt_014(int *param_1,int *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  
  pcStack_10 = (code *)0x42989e;
  FUN_00429f24((int)param_1);
  pcStack_14 = thunk_FUN_004034e0;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  TControl_vmt_014(param_1,param_2);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004298d3;
  pcStack_14 = (code *)0x4298cb;
  FUN_00429f2c(param_1);
  return;
}


