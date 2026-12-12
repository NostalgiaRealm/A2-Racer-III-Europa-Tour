
/* ==== FUN_004178f4 @ 004178f4 ==== 
 * signature: undefined __register FUN_004178f4(int param_1)
 * body: 004178f4-0041793f
 */

void FUN_004178f4(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_18;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00475664);
  uStackY_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_18;
  if (*(int *)(param_1 + 0x4c) == 0) {
    FUN_0041774c(param_1);
  }
  *in_FS_OFFSET = uStackY_18;
  uStackY_18 = 0x41793f;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00475664);
  return;
}


