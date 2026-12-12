
/* ==== FUN_00467390 @ 00467390 ==== 
 * signature: int __stdcall FUN_00467390(void)
 * body: 00467390-004673ac
 */

int FUN_00467390(void)

{
  int iVar1;
  
  if (DAT_00510a70 < DAT_00510a6c) {
    iVar1 = DAT_00510a70;
    DAT_00510a70 = DAT_00510a70 + 1;
    return iVar1;
  }
  return -1;
}


