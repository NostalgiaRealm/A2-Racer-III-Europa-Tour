
/* ==== TBitmap.vmt_008 @ 0041b9f0 ==== 
 * signature: undefined __register TBitmap.vmt_008(int * param_1, int * param_2)
 * body: 0041b9f0-0041baa5;0041bacd-0041badc
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBitmap_vmt_008(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffff88;
  undefined *puStack_70;
  code *pcStack_6c;
  undefined4 local_5c [21];
  int *local_8;
  
  local_8 = param_1;
  if (param_2 != (int *)0x0) {
    uVar1 = FUN_00402ff8(param_2,(int)FUN_004159cc);
    if ((char)uVar1 == '\0') {
      TPersistent_vmt_008(local_8,param_2);
      return;
    }
  }
  pcStack_6c = (code *)0x41ba20;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0047664c);
  pcStack_6c = thunk_FUN_004034e0;
  puStack_70 = (undefined *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_70;
  if (param_2 == (int *)0x0) {
    FUN_00402b88(local_5c,0x54,0);
    in_stack_ffffff88 = 0;
    FUN_0041c328((int)local_8,0,0,0,local_5c);
  }
  else {
    FUN_0041aee0(param_2[6]);
    FUN_0041aee4((int *)local_8[6]);
    local_8[6] = param_2[6];
    *(undefined1 *)((int)local_8 + 0x15) = *(undefined1 *)((int)param_2 + 0x15);
    local_8[9] = param_2[9];
    *(char *)(local_8 + 10) = (char)param_2[10];
  }
  *in_FS_OFFSET = in_stack_ffffff88;
  puStack_70 = &DAT_0041baad;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0047664c);
  return;
}


