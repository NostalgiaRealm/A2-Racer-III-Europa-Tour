
/* ==== FUN_00414390 @ 00414390 ==== 
 * signature: undefined4 __register FUN_00414390(int param_1)
 * body: 00414390-0041439d
 */

undefined4 FUN_00414390(int param_1)

{
  if (*(int *)(param_1 + 0x10) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x10) + 8);
  }
  return 0;
}


