
/* ==== FUN_004720a5 @ 004720a5 ==== 
 * signature: undefined __stdcall FUN_004720a5(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 004720a5-004720ab
 */

void FUN_004720a5(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x004720aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}


