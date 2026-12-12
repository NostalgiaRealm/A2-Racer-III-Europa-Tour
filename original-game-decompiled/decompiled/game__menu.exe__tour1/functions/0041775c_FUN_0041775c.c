
/* ==== FUN_0041775c @ 0041775c ==== 
 * signature: undefined __register FUN_0041775c(int param_1)
 * body: 0041775c-00417780
 */

void FUN_0041775c(int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00476664);
  *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + 1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00476664);
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x34));
  return;
}


