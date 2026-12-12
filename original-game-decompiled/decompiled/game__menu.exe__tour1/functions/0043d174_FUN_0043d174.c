
/* ==== FUN_0043d174 @ 0043d174 ==== 
 * signature: undefined4 __register FUN_0043d174(int param_1)
 * body: 0043d174-0043d19a
 */

undefined4 FUN_0043d174(int param_1)

{
  if (((*(char *)(param_1 + 500) == '\0') && (*(int *)(*(int *)(param_1 + 0x1ec) + 0x10) == 0)) &&
     (param_1 = *(int *)(param_1 + 0x1f0), *(int *)(param_1 + 0x10) == 0)) {
    return 0;
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}


