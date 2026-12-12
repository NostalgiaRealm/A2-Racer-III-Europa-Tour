
/* ==== FUN_00403718 @ 00403718 ==== 
 * signature: undefined __register FUN_00403718(void)
 * body: 00403718-0040373c
 */

void FUN_00403718(void)

{
  int *piVar1;
  int *in_FS_OFFSET;
  
  piVar1 = (int *)*in_FS_OFFSET;
  if (DAT_004764a4 == piVar1) {
    *in_FS_OFFSET = *DAT_004764a4;
    return;
  }
  while( true ) {
    if (piVar1 == (int *)0xffffffff) {
      return;
    }
    if ((int *)*piVar1 == DAT_004764a4) break;
    piVar1 = (int *)*piVar1;
  }
  *piVar1 = *DAT_004764a4;
  return;
}


