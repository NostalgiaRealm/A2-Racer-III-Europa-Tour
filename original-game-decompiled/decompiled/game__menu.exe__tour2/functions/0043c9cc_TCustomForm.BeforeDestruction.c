
/* ==== TCustomForm.BeforeDestruction @ 0043c9cc ==== 
 * signature: undefined TCustomForm.BeforeDestruction(void)
 * body: 0043c9cc-0043ca2f
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TCustomForm_BeforeDestruction(int *param_1)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar1;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar2;
  
  FUN_0040be1c(*(int *)PTR_DAT_00474088);
  FUN_00413f94((int)param_1);
  FUN_0040f2e4(*(int **)(DAT_004757b0 + 0x70),(int)param_1);
  FUN_004119e4((int)param_1,(char *)0x0);
  uVar1 = extraout_ECX;
  uVar2 = extraout_EDX;
  if (param_1[0x91] != 0) {
    (**(code **)(*(int *)param_1[0x91] + 0xc))();
    uVar1 = extraout_ECX_00;
    uVar2 = extraout_EDX_00;
  }
  if (*(char *)((int)param_1 + 0x20f) != '\x01') {
    FUN_00440610(param_1,uVar2,uVar1);
  }
  if ((char)param_1[0x85] == '\0') {
    FUN_0043cb94((int)param_1);
  }
  return;
}


