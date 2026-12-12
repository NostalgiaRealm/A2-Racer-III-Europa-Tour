
/* ==== FUN_0046bd4c @ 0046bd4c ==== 
 * signature: undefined __register FUN_0046bd4c(int param_1, char param_2)
 * body: 0046bd4c-0046bd5e
 */

void FUN_0046bd4c(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 5)) {
    *(char *)(param_1 + 5) = param_2;
    FUN_0046ce18();
  }
  return;
}


