
/* ==== FUN_0043f114 @ 0043f114 ==== 
 * signature: undefined __register FUN_0043f114(int param_1, undefined4 param_2)
 * body: 0043f114-0043f163
 */

void FUN_0043f114(int param_1,undefined4 param_2)

{
  HANDLE pvVar1;
  
  if ((*(char *)(param_1 + 0x20e) != '\0') && (*(int *)(param_1 + 0x200) != 0)) {
    FUN_00428514(*(int *)(param_1 + 0x200),0xb004,0,param_2);
  }
  if (*(char *)(param_1 + 0x20f) == '\x02') {
    pvVar1 = FUN_0043def0(param_1);
    if (pvVar1 != (HANDLE)0x0) {
      pvVar1 = FUN_0043def0(param_1);
      FUN_0043f114((int)pvVar1,param_2);
    }
  }
  return;
}


