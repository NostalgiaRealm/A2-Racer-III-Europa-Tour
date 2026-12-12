
/* ==== FUN_00417960 @ 00417960 ==== 
 * signature: undefined __register FUN_00417960(int param_1)
 * body: 00417960-00417984
 */

void FUN_00417960(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x34));
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00476664);
  *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + -1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00476664);
  return;
}


