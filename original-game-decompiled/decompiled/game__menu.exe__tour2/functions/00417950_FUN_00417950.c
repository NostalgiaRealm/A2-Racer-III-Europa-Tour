
/* ==== FUN_00417950 @ 00417950 ==== 
 * signature: undefined __register FUN_00417950(int param_1)
 * body: 00417950-00417974
 */

void FUN_00417950(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x34));
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00475664);
  *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + -1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00475664);
  return;
}


