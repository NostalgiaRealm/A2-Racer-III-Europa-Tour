
/* ==== FUN_00452f20 @ 00452f20 ==== 
 * signature: longlong __fastcall FUN_00452f20(int param_1, uint param_2)
 * body: 00452f20-00452f7c
 */

longlong __fastcall FUN_00452f20(int param_1,uint param_2)

{
  longlong lVar1;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    return (ulonglong)param_2 << 0x20;
  }
  lVar1 = __ftol();
  return lVar1;
}


