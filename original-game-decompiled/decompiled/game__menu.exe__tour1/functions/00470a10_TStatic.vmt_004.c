
/* ==== TStatic.vmt_004 @ 00470a10 ==== 
 * signature: undefined __register TStatic.vmt_004(int * param_1, int * param_2)
 * body: 00470a10-00470a80
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStatic_vmt_004(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  TDataObject_vmt_004(param_1,param_2);
  iVar1 = FUN_00403010(param_2,(int)&PTR_TStatic_vmt_000_0046f9f4);
  (**(code **)(*(int *)param_1[1] + 4))((int *)param_1[1],*(undefined4 *)(iVar1 + 4));
  FUN_00403010(param_2,(int)&PTR_TStatic_vmt_000_0046f9f4);
  (**(code **)(*(int *)param_1[2] + 4))((int *)param_1[2],*(undefined4 *)(iVar1 + 8));
  uVar3 = 0;
  do {
    iVar1 = FUN_00403010(param_2,(int)&PTR_TStatic_vmt_000_0046f9f4);
    uVar2 = FUN_00470e20(iVar1,uVar3);
    (**(code **)(*(int *)param_1[(uVar3 & 0xff) + 3] + 4))((int *)param_1[(uVar3 & 0xff) + 3],uVar2)
    ;
    uVar3 = uVar3 + 1;
  } while ((char)uVar3 != '\x03');
  return;
}


