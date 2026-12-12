
/* ==== FUN_0046c190 @ 0046c190 ==== 
 * signature: undefined FUN_0046c190(void)
 * body: 0046c190-0046c1a2
 */

void FUN_0046c190(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 4)) {
    *(char *)(param_1 + 4) = param_2;
    FUN_0046ce18();
  }
  return;
}


