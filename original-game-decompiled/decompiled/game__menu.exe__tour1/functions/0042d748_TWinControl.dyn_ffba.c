
/* ==== TWinControl.dyn_ffba @ 0042d748 ==== 
 * signature: undefined __register TWinControl.dyn_ffba(int param_1, undefined4 * param_2)
 * body: 0042d748-0042d79c
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TWinControl_dyn_ffba(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 extraout_ECX;
  int iVar2;
  undefined4 local_14;
  
  if ((*(int *)(param_1 + 0x170) != 0) &&
     (iVar2 = *(int *)(*(int *)(param_1 + 0x170) + 8), -1 < iVar2 + -1)) {
    local_14 = 0;
    do {
      piVar1 = (int *)FUN_0040f128(*(int **)(param_1 + 0x170),local_14);
      FUN_0040f010(param_2,piVar1);
      FUN_0040305c(piVar1,param_2,extraout_ECX);
      local_14 = local_14 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}


