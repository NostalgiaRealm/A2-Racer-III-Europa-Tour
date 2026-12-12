
/* ==== TfrmMain.FormPaint @ 00469e78 ==== 
 * signature: undefined TfrmMain.FormPaint(void)
 * body: 00469e78-00469f2d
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
  int iStack_1c;
  int iStack_14;
  
  piVar1 = (int *)FUN_004199a8(*(undefined4 *)(param_1[0xb2] + 0x118));
  iVar2 = (**(code **)(*piVar1 + 0x2c))();
  piVar1 = (int *)FUN_004199a8(*(undefined4 *)(param_1[0xb2] + 0x118));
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
          iVar6 = 0;
          do {
            piVar1 = (int *)FUN_004199a8(*(undefined4 *)(param_1[0xb2] + 0x118));
            piVar5 = (int *)FUN_0043e020((int)param_1);
            FUN_004175a8(piVar5,iStack_1c * iVar2,iVar6 * iVar3,piVar1);
            iVar6 = iVar6 + 1;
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


