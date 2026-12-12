
/* ==== FUN_00436588 @ 00436588 ==== 
 * signature: undefined4 __register FUN_00436588(int param_1)
 * body: 00436588-00436595
 */

undefined4 FUN_00436588(int param_1)

{
  if (*(int *)(param_1 + 0x50) == 0) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x50) + 8);
}


