
/* ==== FUN_004163c0 @ 004163c0 ==== 
 * signature: undefined __register FUN_004163c0(int param_1)
 * body: 004163c0-004163cd
 */

void FUN_004163c0(int param_1)

{
  if (*(LPCRITICAL_SECTION *)(param_1 + 0x10) != (LPCRITICAL_SECTION)0x0) {
    EnterCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x10));
  }
  return;
}


