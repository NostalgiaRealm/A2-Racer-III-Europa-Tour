
/* ==== FUN_00407ee8 @ 00407ee8 ==== 
 * signature: undefined __register FUN_00407ee8(int param_1)
 * body: 00407ee8-00407ef6
 */

void FUN_00407ee8(int param_1)

{
  if (*(HANDLE *)(param_1 + 0x14) != (HANDLE)0xffffffff) {
    FindClose(*(HANDLE *)(param_1 + 0x14));
  }
  return;
}


