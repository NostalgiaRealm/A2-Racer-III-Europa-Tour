
/* ==== TDataModule.vmt_004 @ 004415ec ==== 
 * signature: undefined TDataModule.vmt_004(void)
 * body: 004415ec-004416a6
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataModule_vmt_004(int param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  code *pcVar6;
  
  TComponent_vmt_004(param_1,param_2);
  pcVar6 = FUN_004417d8;
  pcVar5 = FUN_00441810;
  iVar3 = param_1;
  iVar4 = param_1;
  bVar1 = FUN_004415c4();
  (**(code **)*param_2)(param_2,"Height",bVar1,pcVar5,iVar3,pcVar6,iVar4);
  pcVar6 = FUN_004417b0;
  pcVar5 = FUN_004417f8;
  iVar3 = param_1;
  iVar4 = param_1;
  uVar2 = FUN_0044155c();
  (**(code **)*param_2)(param_2,"HorizontalOffset",uVar2,pcVar5,iVar3,pcVar6,iVar4);
  pcVar6 = FUN_004417c4;
  pcVar5 = FUN_00441804;
  iVar3 = param_1;
  iVar4 = param_1;
  uVar2 = FUN_00441590();
  (**(code **)*param_2)(param_2,"VerticalOffset",uVar2,pcVar5,iVar3,pcVar6,iVar4);
  pcVar6 = FUN_0044179c;
  pcVar5 = FUN_004417ec;
  iVar3 = param_1;
  bVar1 = FUN_00441534();
  (**(code **)*param_2)(param_2,"Width",bVar1,pcVar5,param_1,pcVar6,iVar3);
  return;
}


