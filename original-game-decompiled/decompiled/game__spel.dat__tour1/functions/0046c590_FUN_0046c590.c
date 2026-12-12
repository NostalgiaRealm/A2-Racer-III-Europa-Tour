
/* ==== FUN_0046c590 @ 0046c590 ==== 
 * signature: int __stdcall FUN_0046c590(void)
 * body: 0046c590-0046c5ac
 */

int FUN_0046c590(void)

{
  int iVar1;
  
  if (DAT_00510be8 < DAT_00510be4) {
    iVar1 = DAT_00510be8;
    DAT_00510be8 = DAT_00510be8 + 1;
    return iVar1;
  }
  return -1;
}


