
/* ==== FUN_00403708 @ 00403708 ==== 
 * signature: undefined __register FUN_00403708(void)
 * body: 00403708-0040372c
 */

void FUN_00403708(void)

{
  int *piVar1;
  int *in_FS_OFFSET;
  
  piVar1 = (int *)*in_FS_OFFSET;
  if (DAT_004754a4 == piVar1) {
    *in_FS_OFFSET = *DAT_004754a4;
    return;
  }
  while( true ) {
    if (piVar1 == (int *)0xffffffff) {
      return;
    }
    if ((int *)*piVar1 == DAT_004754a4) break;
    piVar1 = (int *)*piVar1;
  }
  *piVar1 = *DAT_004754a4;
  return;
}


