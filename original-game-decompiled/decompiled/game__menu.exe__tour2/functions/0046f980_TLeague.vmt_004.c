
/* ==== TLeague.vmt_004 @ 0046f980 ==== 
 * signature: undefined TLeague.vmt_004(void)
 * body: 0046f980-0046fa20
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TLeague_vmt_004(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  TDataObject_vmt_004(param_1,param_2);
  iVar1 = FUN_00403000(param_2,(int)&PTR_TLeague_vmt_000_0046ec20);
  (**(code **)(*(int *)param_1[1] + 4))((int *)param_1[1],*(undefined4 *)(iVar1 + 4));
  FUN_00403000(param_2,(int)&PTR_TLeague_vmt_000_0046ec20);
  (**(code **)(*(int *)param_1[2] + 4))((int *)param_1[2],*(undefined4 *)(iVar1 + 8));
  FUN_00403000(param_2,(int)&PTR_TLeague_vmt_000_0046ec20);
  (**(code **)(*(int *)param_1[3] + 4))((int *)param_1[3],*(undefined4 *)(iVar1 + 0xc));
  FUN_00403000(param_2,(int)&PTR_TLeague_vmt_000_0046ec20);
  (**(code **)(*(int *)param_1[4] + 4))((int *)param_1[4],*(undefined4 *)(iVar1 + 0x10));
  uVar3 = 0;
  do {
    iVar1 = FUN_00403000(param_2,(int)&PTR_TLeague_vmt_000_0046ec20);
    uVar2 = FUN_0046fa74(iVar1,uVar3);
    (**(code **)(*(int *)param_1[(uVar3 & 0xff) + 6] + 4))((int *)param_1[(uVar3 & 0xff) + 6],uVar2)
    ;
    uVar3 = uVar3 + 1;
  } while ((char)uVar3 != '\n');
  return;
}


