
/* ==== FUN_00420e70 @ 00420e70 ==== 
 * signature: undefined4 __register FUN_00420e70(int param_1)
 * body: 00420e70-00420e87
 */

undefined4 FUN_00420e70(int param_1)

{
  undefined4 in_EDX;
  
  while( true ) {
    if (param_1 == 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x70) != 0) break;
    param_1 = *(int *)(param_1 + 0x24);
  }
  return CONCAT31((int3)((uint)in_EDX >> 8),1);
}


