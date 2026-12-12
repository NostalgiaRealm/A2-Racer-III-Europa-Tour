
/* ==== TWinControl.dyn_b03a @ 0042be4c ==== 
 * signature: undefined TWinControl.dyn_b03a(void)
 * body: 0042be4c-0042beb5;0042bebd-0042becc
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TWinControl_dyn_b03a(int *param_1,int param_2)

{
  char cVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined *puStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = (undefined1 *)0x42be61;
  iVar3 = (**(code **)(*param_1 + 0x58))();
  puStack_18 = (undefined1 *)0x42be6b;
  iVar4 = FUN_00402db8(param_1);
  if (iVar3 == iVar4) {
    cVar1 = *(char *)((int)param_1 + 0x47);
    puStack_1c = &UNK_0042beb6;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    puStack_18 = &stack0xfffffffc;
    FUN_0040304c(param_1,0,*(int *)(param_2 + 8) + 0x38);
    puVar2 = puStack_18;
    *in_FS_OFFSET = uStack_20;
    puStack_18 = (undefined1 *)0x42bec7;
    if (cVar1 != '\0') {
      puStack_1c = (undefined *)0x42beb5;
      FUN_0042776c(param_1,uStack_20,puVar2);
    }
    return;
  }
  puStack_18 = (undefined1 *)0x42bec7;
  TControl_dyn_b03a(param_1,param_2);
  return;
}


