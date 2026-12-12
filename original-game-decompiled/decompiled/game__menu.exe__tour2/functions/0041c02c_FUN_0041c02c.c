
/* ==== FUN_0041c02c @ 0041c02c ==== 
 * signature: undefined __register FUN_0041c02c(int param_1)
 * body: 0041c02c-0041c03b
 */

void FUN_0041c02c(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if (*(int *)(iVar1 + 8) == 0) {
    *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 0x14);
  }
  return;
}


