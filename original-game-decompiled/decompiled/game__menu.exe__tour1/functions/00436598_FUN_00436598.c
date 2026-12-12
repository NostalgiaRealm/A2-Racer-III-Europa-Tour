
/* ==== FUN_00436598 @ 00436598 ==== 
 * signature: undefined4 __register FUN_00436598(int param_1)
 * body: 00436598-004365a5
 */

undefined4 FUN_00436598(int param_1)

{
  if (*(int *)(param_1 + 0x50) == 0) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x50) + 8);
}


