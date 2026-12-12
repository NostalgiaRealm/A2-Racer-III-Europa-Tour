
/* ==== FUN_0041b780 @ 0041b780 ==== 
 * signature: undefined __stdcall FUN_0041b780(void)
 * body: 0041b780-0041b7dd
 */

void FUN_0041b780(void)

{
  int *piVar1;
  int iVar2;
  int local_18 [6];
  
  if (DAT_004da520 != 0) {
    piVar1 = (int *)&stack0xffffffe4;
    iVar2 = 6;
    do {
      piVar1 = piVar1 + 1;
      FUN_0042eae0(*piVar1);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}


