
/* ==== FUN_0042a350 @ 0042a350 ==== 
 * signature: undefined __fastcall FUN_0042a350(void * param_1)
 * body: 0042a350-0042a3a2
 */

void __fastcall FUN_0042a350(void *param_1)

{
  int *piVar1;
  uint local_4;
  
  local_4 = CONCAT31((int3)((uint)param_1 >> 8),1);
  if (*(int *)((int)param_1 + 0xe8) != 0) {
    piVar1 = &DAT_004a2760;
    do {
      FUN_0042a3b0(param_1,*piVar1,1,local_4);
      piVar1 = piVar1 + 0x2a;
      local_4 = local_4 & 0xffffff00;
    } while ((int)piVar1 < 0x4a2b50);
  }
  FUN_0042a3b0(param_1,DAT_004da8a0,0,1);
  return;
}


