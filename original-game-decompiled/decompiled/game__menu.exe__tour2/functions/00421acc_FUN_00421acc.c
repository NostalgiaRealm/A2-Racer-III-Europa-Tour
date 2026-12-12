
/* ==== FUN_00421acc @ 00421acc ==== 
 * signature: undefined FUN_00421acc(void)
 * body: 00421acc-00421ad3
 */

void FUN_00421acc(char *param_1,undefined4 *param_2)

{
  int iVar1;
  uint *puVar2;
  uint auStack_9b [35];
  
  *param_1 = *param_1 + (char)param_1;
  *param_1 = *param_1 + (char)param_1;
  if (((PTR_DAT_004740b0[8] == '\0') || (*(int *)PTR_DAT_004740a8 == 2)) ||
     ((*(byte *)((int)param_2 + 5) & 8) == 0)) {
    TWinControl_vmt_098((int)param_1,param_2);
  }
  else {
    puVar2 = auStack_9b;
    for (iVar1 = 0x23; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_2;
      param_2 = param_2 + 1;
      puVar2 = puVar2 + 1;
    }
    auStack_9b[1] = auStack_9b[1] & 0xfffff7ff;
    TWinControl_vmt_098((int)param_1,auStack_9b);
    if (*(HWND *)(param_1 + 0x140) != (HWND)0x0) {
      SendMessageA(*(HWND *)(param_1 + 0x140),0xcf,1,0);
    }
  }
  return;
}


