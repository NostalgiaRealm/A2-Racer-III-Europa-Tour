
/* ==== FUN_00472071 @ 00472071 ==== 
 * signature: undefined __stdcall FUN_00472071(undefined * UNRECOVERED_JUMPTABLE)
 * body: 00472071-0047209d
 */

void FUN_00472071(undefined *UNRECOVERED_JUMPTABLE)

{
  ExceptionList = *(void **)ExceptionList;
                    /* WARNING: Could not recover jumptable at 0x0047209c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}


