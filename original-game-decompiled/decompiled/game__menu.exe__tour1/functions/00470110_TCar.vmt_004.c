
/* ==== TCar.vmt_004 @ 00470110 ==== 
 * signature: undefined __register TCar.vmt_004(int * param_1, int * param_2)
 * body: 00470110-00470231
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCar_vmt_004(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  TDataObject_vmt_004(param_1,param_2);
  iVar1 = FUN_00403010(param_2,(int)&PTR_TCar_vmt_000_0046f91c);
  FUN_00402a64((byte *)(param_1 + 1),(byte *)(iVar1 + 4),0x20);
  FUN_00403010(param_2,(int)&PTR_TCar_vmt_000_0046f91c);
  FUN_00402a64((byte *)((int)param_1 + 0x25),(byte *)(iVar1 + 0x25),0x20);
  FUN_00403010(param_2,(int)&PTR_TCar_vmt_000_0046f91c);
  param_1[0x12] = *(int *)(iVar1 + 0x48);
  FUN_00403010(param_2,(int)&PTR_TCar_vmt_000_0046f91c);
  FUN_00402a64((byte *)(param_1 + 0x13),(byte *)(iVar1 + 0x4c),0x20);
  FUN_00403010(param_2,(int)&PTR_TCar_vmt_000_0046f91c);
  param_1[0x30] = *(int *)(iVar1 + 0xc0);
  FUN_00403010(param_2,(int)&PTR_TCar_vmt_000_0046f91c);
  param_1[0x31] = *(int *)(iVar1 + 0xc4);
  FUN_00403010(param_2,(int)&PTR_TCar_vmt_000_0046f91c);
  param_1[0x32] = *(int *)(iVar1 + 200);
  FUN_00403010(param_2,(int)&PTR_TCar_vmt_000_0046f91c);
  param_1[0x33] = *(int *)(iVar1 + 0xcc);
  FUN_00403010(param_2,(int)&PTR_TCar_vmt_000_0046f91c);
  param_1[0x34] = *(int *)(iVar1 + 0xd0);
  uVar3 = 0;
  do {
    iVar1 = FUN_00403010(param_2,(int)&PTR_TCar_vmt_000_0046f91c);
    uVar2 = FUN_00470570(iVar1,uVar3);
    (**(code **)(*(int *)param_1[(uVar3 & 0xff) + 0x35] + 4))
              ((int *)param_1[(uVar3 & 0xff) + 0x35],uVar2);
    uVar3 = uVar3 + 1;
  } while ((char)uVar3 != '\x05');
  return;
}


