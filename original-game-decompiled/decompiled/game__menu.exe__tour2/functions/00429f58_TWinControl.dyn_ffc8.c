
/* ==== TWinControl.dyn_ffc8 @ 00429f58 ==== 
 * signature: undefined __register TWinControl.dyn_ffc8(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00429f58-0042a01c
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TWinControl_dyn_ffc8(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  
  pcStack_20 = (code *)0x429f70;
  piVar1 = (int *)FUN_00402e40((int *)&PTR_TList_vmt_000_0040db40,'\x01',param_3);
  pcStack_24 = thunk_FUN_004034d0;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_20 = (code *)&stack0xfffffffc;
  iVar2 = TForm_get_ClientWidth(param_1);
  iVar3 = FUN_0042a3c0((int)param_1);
  if (-1 < iVar3 + -1) {
    iVar6 = 0;
    do {
      piVar4 = (int *)FUN_0042a384((int)param_1,iVar6);
      if (piVar4[1] == param_1[1]) {
        uVar5 = FUN_0042a384((int)param_1,iVar6);
        FUN_0040f000(piVar1,uVar5);
        TControl_set_Left(piVar4,(iVar2 - piVar4[0xe]) - piVar4[0xc]);
      }
      iVar6 = iVar6 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  iVar2 = piVar1[2];
  if (-1 < iVar2 + -1) {
    iVar3 = 0;
    do {
      uVar5 = 0;
      iVar6 = FUN_0040f118(piVar1,iVar3);
      FUN_00428514(iVar6,0xb03e,0,uVar5);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0042a024;
  pcStack_24 = (code *)0x42a01c;
  FUN_00402e70(piVar1);
  return;
}


