
/* ==== FUN_0046bd38 @ 0046bd38 ==== 
 * signature: undefined __register FUN_0046bd38(int param_1, char param_2)
 * body: 0046bd38-0046bd4a
 */

void FUN_0046bd38(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 4)) {
    *(char *)(param_1 + 4) = param_2;
    FUN_0046ce18();
  }
  return;
}


