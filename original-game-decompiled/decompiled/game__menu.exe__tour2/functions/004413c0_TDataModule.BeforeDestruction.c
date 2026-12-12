
/* ==== TDataModule.BeforeDestruction @ 004413c0 ==== 
 * signature: undefined __register TDataModule.BeforeDestruction(int param_1)
 * body: 004413c0-004413ed
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TDataModule_BeforeDestruction(int param_1)

{
  FUN_0040be1c(*(int *)PTR_DAT_00474088);
  FUN_00413f94(param_1);
  FUN_004119e4(param_1,(char *)0x0);
  if (*(char *)(param_1 + 0x44) == '\0') {
    FUN_004414dc(param_1);
  }
  return;
}


