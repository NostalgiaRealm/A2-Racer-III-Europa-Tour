
/* ==== TDataModule.BeforeDestruction @ 004413d0 ==== 
 * signature: undefined __register TDataModule.BeforeDestruction(int param_1)
 * body: 004413d0-004413fd
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TDataModule_BeforeDestruction(int param_1)

{
  FUN_0040be2c(*(int *)PTR_DAT_00475088);
  FUN_00413fa4(param_1);
  FUN_004119f4(param_1,(char *)0x0);
  if (*(char *)(param_1 + 0x44) == '\0') {
    FUN_004414ec(param_1);
  }
  return;
}


