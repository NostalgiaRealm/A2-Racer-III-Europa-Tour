
/* ==== FUN_0041774c @ 0041774c ==== 
 * signature: undefined __register FUN_0041774c(int param_1)
 * body: 0041774c-00417770
 */

void FUN_0041774c(int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00475664);
  *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + 1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00475664);
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x34));
  return;
}


