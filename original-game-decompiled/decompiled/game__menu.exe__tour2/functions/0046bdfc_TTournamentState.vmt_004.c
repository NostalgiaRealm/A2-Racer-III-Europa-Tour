
/* ==== TTournamentState.vmt_004 @ 0046bdfc ==== 
 * signature: undefined TTournamentState.vmt_004(void)
 * body: 0046bdfc-0046be68
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TTournamentState_vmt_004(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  
  TDataObject_vmt_004(param_1,param_2);
  iVar1 = FUN_00403000(param_2,(int)&PTR_TTournamentState_vmt_000_0046a6b4);
  *(undefined1 *)(param_1 + 1) = *(undefined1 *)(iVar1 + 4);
  FUN_00403000(param_2,(int)&PTR_TTournamentState_vmt_000_0046a6b4);
  *(undefined2 *)((int)param_1 + 5) = *(undefined2 *)(iVar1 + 5);
  *(undefined1 *)((int)param_1 + 7) = *(undefined1 *)(iVar1 + 7);
  uVar2 = 0;
  do {
    iVar1 = FUN_00403000(param_2,(int)&PTR_TTournamentState_vmt_000_0046a6b4);
    (**(code **)(*(int *)param_1[(uVar2 & 0x7f) + 2] + 4))
              ((int *)param_1[(uVar2 & 0x7f) + 2],*(undefined4 *)(iVar1 + 8 + (uVar2 & 0x7f) * 4));
    uVar2 = uVar2 + 1;
  } while ((char)uVar2 != '\x03');
  return;
}


