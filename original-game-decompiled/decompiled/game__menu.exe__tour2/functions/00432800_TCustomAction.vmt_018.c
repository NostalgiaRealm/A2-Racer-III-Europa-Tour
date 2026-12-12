
/* ==== TCustomAction.vmt_018 @ 00432800 ==== 
 * signature: undefined __register TCustomAction.vmt_018(int * param_1, uint * param_2)
 * body: 00432800-0043284b
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomAction_vmt_018(int *param_1,uint *param_2)

{
  bool bVar1;
  undefined1 in_ZF;
  
  FUN_00403db8((uint *)param_1[2],(uint *)param_1[0x13]);
  if (((bool)in_ZF) && ((param_1[1] == 0 || ((*(byte *)(param_1[1] + 0x20) & 1) == 0)))) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  TComponent_vmt_018(param_1,param_2);
  if ((bVar1) && (*(int *)(param_1[0xf] + 8) == 0)) {
    FUN_0043251c(param_1,param_2);
  }
  return;
}


