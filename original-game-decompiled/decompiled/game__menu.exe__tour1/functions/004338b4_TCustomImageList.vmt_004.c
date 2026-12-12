
/* ==== TCustomImageList.vmt_004 @ 004338b4 ==== 
 * signature: undefined TCustomImageList.vmt_004(void)
 * body: 004338b4-004338f8
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomImageList_vmt_004(int param_1,int *param_2)

{
  bool bVar1;
  code *pcVar2;
  code *pcVar3;
  int iVar4;
  
  TComponent_vmt_004(param_1,param_2);
  pcVar3 = FUN_00433c60;
  pcVar2 = FUN_00433e74;
  iVar4 = param_1;
  bVar1 = FUN_00433858();
  (**(code **)(*param_2 + 4))(param_2,"Bitmap",bVar1,pcVar2,param_1,pcVar3,iVar4);
  return;
}


