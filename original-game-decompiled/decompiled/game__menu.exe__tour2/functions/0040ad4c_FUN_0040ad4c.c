
/* ==== FUN_0040ad4c @ 0040ad4c ==== 
 * signature: undefined FUN_0040ad4c(void)
 * body: 0040ad4c-0040ad8c
 */

void FUN_0040ad4c(int param_1)

{
  int *piVar1;
  
  piVar1 = DAT_004755fc;
  if ((param_1 != 1) && (piVar1 = DAT_00475600, param_1 != 2)) {
    if (param_1 - 3U < 0x15) {
      piVar1 = FUN_0040aba0(*(int **)(&DAT_0047321c + param_1 * 8),'\x01',
                            *(undefined4 **)(&DAT_00473220 + param_1 * 8));
    }
    else {
      piVar1 = (int *)FUN_0040ac88();
    }
  }
  FUN_00403508(piVar1);
  return;
}


