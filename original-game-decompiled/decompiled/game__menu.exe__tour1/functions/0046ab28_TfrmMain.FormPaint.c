
/* ==== TfrmMain.FormPaint @ 0046ab28 ==== 
 * signature: undefined TfrmMain.FormPaint(void)
 * body: 0046ab28-0046abeb
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmMain_FormPaint(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int extraout_ECX;
  int extraout_ECX_00;
  int iVar7;
  int extraout_EDX;
  int iVar8;
  int iStack_1c;
  int iStack_14;
  
  piVar1 = (int *)FUN_004199b8(*(undefined4 *)(param_1[0xb2] + 0x118));
  iVar2 = (**(code **)(*piVar1 + 0x2c))();
  piVar1 = (int *)FUN_004199b8(*(undefined4 *)(param_1[0xb2] + 0x118));
  iVar3 = (**(code **)(*piVar1 + 0x20))();
  if ((iVar2 != 0) && (iVar3 != 0)) {
    iVar4 = TForm_get_ClientWidth(param_1);
    if (-1 < iVar4 / iVar2) {
      iStack_14 = iVar4 / iVar2 + 1;
      iStack_1c = 0;
      do {
        iVar4 = TForm_get_ClientHeight(param_1);
        if (-1 < iVar4 / iVar3) {
          iVar4 = iVar4 / iVar3 + 1;
          iVar8 = 0;
          do {
            piVar1 = (int *)FUN_004199b8(*(undefined4 *)(param_1[0xb2] + 0x118));
            piVar5 = (int *)FUN_0043e030((int)param_1);
            iVar6 = (int)((longlong)iVar8 * (longlong)iVar3);
            if ((longlong)iVar6 != (longlong)iVar8 * (longlong)iVar3) {
              piVar5 = (int *)thunk_FUN_00402738((uint)piVar5);
              iVar6 = extraout_ECX;
            }
            iVar7 = (int)((longlong)iStack_1c * (longlong)iVar2);
            if ((longlong)iVar7 != (longlong)iStack_1c * (longlong)iVar2) {
              piVar5 = (int *)thunk_FUN_00402738((uint)piVar5);
              iVar6 = extraout_ECX_00;
              iVar7 = extraout_EDX;
            }
            FUN_004175b8(piVar5,iVar7,iVar6,piVar1);
            iVar8 = iVar8 + 1;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
        }
        iStack_1c = iStack_1c + 1;
        iStack_14 = iStack_14 + -1;
      } while (iStack_14 != 0);
    }
  }
  return;
}


