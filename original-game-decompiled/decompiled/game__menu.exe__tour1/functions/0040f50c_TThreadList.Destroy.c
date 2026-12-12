
/* ==== TThreadList.Destroy @ 0040f50c ==== 
 * signature: undefined TThreadList.Destroy(void)
 * body: 0040f50c-0040f56d
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TThreadList_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_18;
  
  piVar1 = FUN_004031cc(param_1,param_2);
  FUN_0040f5e8((int)piVar1);
  uStackY_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_18;
  FUN_00402e80((int *)piVar1[1]);
  TObject_Destroy(piVar1,extraout_DL & 0xfc);
  *in_FS_OFFSET = uStackY_18;
  FUN_0040f64c((int)piVar1);
  uStackY_18 = 0x40f56d;
  DeleteCriticalSection((LPCRITICAL_SECTION)(piVar1 + 2));
  return;
}


