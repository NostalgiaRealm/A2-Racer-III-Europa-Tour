
/* ==== FUN_00417904 @ 00417904 ==== 
 * signature: undefined __register FUN_00417904(int param_1)
 * body: 00417904-0041794f
 */

void FUN_00417904(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_18;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00476664);
  uStackY_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_18;
  if (*(int *)(param_1 + 0x4c) == 0) {
    FUN_0041775c(param_1);
  }
  *in_FS_OFFSET = uStackY_18;
  uStackY_18 = 0x41794f;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00476664);
  return;
}


