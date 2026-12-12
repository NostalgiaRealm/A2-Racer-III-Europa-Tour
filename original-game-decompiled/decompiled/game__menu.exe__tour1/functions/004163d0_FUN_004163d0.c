
/* ==== FUN_004163d0 @ 004163d0 ==== 
 * signature: undefined __register FUN_004163d0(int param_1)
 * body: 004163d0-004163dd
 */

void FUN_004163d0(int param_1)

{
  if (*(LPCRITICAL_SECTION *)(param_1 + 0x10) != (LPCRITICAL_SECTION)0x0) {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x10));
  }
  return;
}


