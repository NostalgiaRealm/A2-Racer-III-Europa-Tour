
/* ==== FUN_0043d080 @ 0043d080 ==== 
 * signature: undefined FUN_0043d080(void)
 * body: 0043d080-0043d083
 */

void FUN_0043d080(byte *param_1)

{
  *param_1 = *param_1 ^ (byte)param_1;
  *param_1 = *param_1 + (byte)param_1;
  return;
}


