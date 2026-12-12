
/* ==== TSaveGame.vmt_004 @ 0046bff0 ==== 
 * signature: undefined __register TSaveGame.vmt_004(int * param_1, int * param_2)
 * body: 0046bff0-0046c0d2
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TSaveGame_vmt_004(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  byte bVar5;
  
  bVar5 = 0;
  TDataObject_vmt_004(param_1,param_2);
  iVar1 = FUN_00403000(param_2,(int)&PTR_TSaveGame_vmt_000_0046a724);
  piVar3 = (int *)(iVar1 + 4);
  piVar4 = param_1 + 1;
  for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar4 = *piVar3;
    piVar3 = piVar3 + (uint)bVar5 * -2 + 1;
    piVar4 = piVar4 + (uint)bVar5 * -2 + 1;
  }
  FUN_00403000(param_2,(int)&PTR_TSaveGame_vmt_000_0046a724);
  (**(code **)(*(int *)param_1[0xf] + 4))((int *)param_1[0xf],*(undefined4 *)(iVar1 + 0x3c));
  FUN_00403000(param_2,(int)&PTR_TSaveGame_vmt_000_0046a724);
  (**(code **)(*(int *)param_1[0x10] + 4))((int *)param_1[0x10],*(undefined4 *)(iVar1 + 0x40));
  FUN_00403000(param_2,(int)&PTR_TSaveGame_vmt_000_0046a724);
  (**(code **)(*(int *)param_1[0x11] + 4))((int *)param_1[0x11],*(undefined4 *)(iVar1 + 0x44));
  FUN_00403000(param_2,(int)&PTR_TSaveGame_vmt_000_0046a724);
  (**(code **)(*(int *)param_1[0x12] + 4))((int *)param_1[0x12],*(undefined4 *)(iVar1 + 0x48));
  FUN_00403000(param_2,(int)&PTR_TSaveGame_vmt_000_0046a724);
  (**(code **)(*(int *)param_1[0x13] + 4))((int *)param_1[0x13],*(undefined4 *)(iVar1 + 0x4c));
  FUN_00403000(param_2,(int)&PTR_TSaveGame_vmt_000_0046a724);
  (**(code **)(*(int *)param_1[0x14] + 4))((int *)param_1[0x14],*(undefined4 *)(iVar1 + 0x50));
  FUN_00403000(param_2,(int)&PTR_TSaveGame_vmt_000_0046a724);
  (**(code **)(*(int *)param_1[0x15] + 4))((int *)param_1[0x15],*(undefined4 *)(iVar1 + 0x54));
  FUN_0046c0d4();
  return;
}


