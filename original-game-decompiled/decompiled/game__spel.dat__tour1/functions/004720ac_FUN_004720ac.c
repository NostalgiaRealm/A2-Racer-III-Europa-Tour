
/* ==== FUN_004720ac @ 004720ac ==== 
 * signature: undefined __stdcall FUN_004720ac(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 004720ac-004720b2
 */

void FUN_004720ac(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x004720b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}


