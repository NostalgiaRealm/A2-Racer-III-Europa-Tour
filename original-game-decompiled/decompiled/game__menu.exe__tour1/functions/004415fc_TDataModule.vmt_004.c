
/* ==== TDataModule.vmt_004 @ 004415fc ==== 
 * signature: undefined TDataModule.vmt_004(void)
 * body: 004415fc-004416b6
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
  pcVar6 = FUN_004417e8;
  pcVar5 = FUN_00441820;
  iVar3 = param_1;
  iVar4 = param_1;
  bVar1 = FUN_004415d4();
  (**(code **)*param_2)(param_2,"Height",bVar1,pcVar5,iVar3,pcVar6,iVar4);
  pcVar6 = FUN_004417c0;
  pcVar5 = FUN_00441808;
  iVar3 = param_1;
  iVar4 = param_1;
  uVar2 = FUN_0044156c();
  (**(code **)*param_2)(param_2,"HorizontalOffset",uVar2,pcVar5,iVar3,pcVar6,iVar4);
  pcVar6 = FUN_004417d4;
  pcVar5 = FUN_00441814;
  iVar3 = param_1;
  iVar4 = param_1;
  uVar2 = FUN_004415a0();
  (**(code **)*param_2)(param_2,"VerticalOffset",uVar2,pcVar5,iVar3,pcVar6,iVar4);
  pcVar6 = FUN_004417ac;
  pcVar5 = FUN_004417fc;
  iVar3 = param_1;
  bVar1 = FUN_00441544();
  (**(code **)*param_2)(param_2,"Width",bVar1,pcVar5,param_1,pcVar6,iVar3);
  return;
}


