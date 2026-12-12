
/* ==== FUN_0046bbbc @ 0046bbbc ==== 
 * signature: undefined __register FUN_0046bbbc(int param_1, int param_2)
 * body: 0046bbbc-0046bbce
 */

void FUN_0046bbbc(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x14)) {
    *(int *)(param_1 + 0x14) = param_2;
    FUN_0046ce18();
  }
  return;
}


