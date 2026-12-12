
/* ==== FUN_0040ad5c @ 0040ad5c ==== 
 * signature: undefined FUN_0040ad5c(void)
 * body: 0040ad5c-0040ad9c
 */

void FUN_0040ad5c(int param_1)

{
  int *piVar1;
  
  piVar1 = DAT_004765fc;
  if ((param_1 != 1) && (piVar1 = DAT_00476600, param_1 != 2)) {
    if (param_1 - 3U < 0x15) {
      piVar1 = FUN_0040abb0(*(int **)(&DAT_0047421c + param_1 * 8),'\x01',
                            *(undefined4 **)(&DAT_00474220 + param_1 * 8));
    }
    else {
      piVar1 = (int *)FUN_0040ac98();
    }
  }
  FUN_00403518(piVar1);
  return;
}


