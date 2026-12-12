
/* ==== FUN_00407ef8 @ 00407ef8 ==== 
 * signature: undefined __register FUN_00407ef8(int param_1)
 * body: 00407ef8-00407f06
 */

void FUN_00407ef8(int param_1)

{
  if (*(HANDLE *)(param_1 + 0x14) != (HANDLE)0xffffffff) {
    FindClose(*(HANDLE *)(param_1 + 0x14));
  }
  return;
}


