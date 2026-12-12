
/* ==== TImage.dyn_ffdd @ 00445adc ==== 
 * signature: undefined TImage.dyn_ffdd(void)
 * body: 00445adc-00445af6
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

undefined4 TImage_dyn_ffdd(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 0x118) + 4);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x24))();
  }
  return uVar2;
}


