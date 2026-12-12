
/* ==== TQRTTResults.vmt_004 @ 0046b0a8 ==== 
 * signature: undefined __register TQRTTResults.vmt_004(int * param_1, int * param_2)
 * body: 0046b0a8-0046b10d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TQRTTResults_vmt_004(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  byte bVar5;
  
  bVar5 = 0;
  TDataObject_vmt_004(param_1,param_2);
  iVar1 = FUN_00403000(param_2,(int)&PTR_TQRTTResults_vmt_000_0046a490);
  piVar3 = (int *)(iVar1 + 4);
  piVar4 = param_1 + 1;
  for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar4 = *piVar3;
    piVar3 = piVar3 + (uint)bVar5 * -2 + 1;
    piVar4 = piVar4 + (uint)bVar5 * -2 + 1;
  }
  *(short *)piVar4 = (short)*piVar3;
  FUN_00403000(param_2,(int)&PTR_TQRTTResults_vmt_000_0046a490);
  (**(code **)(*(int *)param_1[9] + 4))((int *)param_1[9],*(undefined4 *)(iVar1 + 0x24));
  FUN_00403000(param_2,(int)&PTR_TQRTTResults_vmt_000_0046a490);
  (**(code **)(*(int *)param_1[0xb] + 4))((int *)param_1[0xb],*(undefined4 *)(iVar1 + 0x2c));
  return;
}


