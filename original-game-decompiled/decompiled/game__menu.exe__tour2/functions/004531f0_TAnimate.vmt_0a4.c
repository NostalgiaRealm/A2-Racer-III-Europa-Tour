
/* ==== TAnimate.vmt_0a4 @ 004531f0 ==== 
 * signature: undefined TAnimate.vmt_0a4(void)
 * body: 004531f0-00453226
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAnimate_vmt_0a4(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[0x7b];
  iVar2 = param_1[0x81];
  FUN_004539a0(param_1,'\0');
  TWinControl_vmt_0a4(param_1);
  *(char *)(param_1 + 0x81) = (char)iVar2;
  *(char *)(param_1 + 0x7b) = (char)iVar1;
  return;
}


