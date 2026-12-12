
/* ==== FUN_0046c840 @ 0046c840 ==== 
 * signature: int __stdcall FUN_0046c840(void)
 * body: 0046c840-0046c85b
 */

int FUN_0046c840(void)

{
  int iVar1;
  
  iVar1 = FUN_0046c530(0x14);
  if (iVar1 == 0) {
    DirectDrawEnumerateA(FUN_0046c670,0);
    iVar1 = 0;
  }
  return iVar1;
}


