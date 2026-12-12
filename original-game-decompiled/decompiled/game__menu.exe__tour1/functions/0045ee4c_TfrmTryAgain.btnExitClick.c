
/* ==== TfrmTryAgain.btnExitClick @ 0045ee4c ==== 
 * signature: undefined __register TfrmTryAgain.btnExitClick(int * param_1, undefined4 param_2)
 * body: 0045ee4c-0045ee7f
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmTryAgain_btnExitClick(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0046cc60(*(int *)(*(int *)PTR_DAT_004750ac + 0x48),
                       CONCAT31((int3)((uint)param_2 >> 8),
                                *(undefined1 *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x48) + 4)));
  *(undefined1 *)(iVar1 + 4) = 2;
  (**(code **)(*param_1 + 0xd4))(param_1,FUN_00467b20);
  return;
}


