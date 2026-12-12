
/* ==== FUN_00425b64 @ 00425b64 ==== 
 * signature: undefined __register FUN_00425b64(int * param_1, char param_2, undefined4 param_3)
 * body: 00425b64-00425d0d;00425d24-00425d2a
 */

void FUN_00425b64(int *param_1,char param_2,undefined4 param_3)

{
  undefined4 uVar1;
  HWND hWnd;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *in_FS_OFFSET;
  byte bVar5;
  LPRECT lpRect;
  undefined4 uStack_3c;
  code *pcStack_38;
  undefined1 *puStack_34;
  int local_24 [2];
  int local_1c;
  int local_18;
  tagPOINT local_14;
  int *local_c;
  char local_5;
  
  bVar5 = 0;
  puStack_34 = &stack0xfffffffc;
  pcStack_38 = thunk_FUN_004032c8;
  uStack_3c = *in_FS_OFFSET;
  DAT_00475738 = param_1;
  *in_FS_OFFSET = &uStack_3c;
  local_c = (int *)0x0;
  DAT_00475740 = 0;
  local_5 = param_2;
  if (*(char *)((int)param_1 + 0x87) == '\0') {
    puStack_34 = &stack0xfffffffc;
    FUN_0040304c(param_1,&local_c,param_3);
    if (DAT_00475738 == (int *)0x0) {
      *in_FS_OFFSET = uStack_3c;
      return;
    }
    if (local_c == (int *)0x0) {
      local_c = (int *)TBaseDragControlObject_vmt_024
                                 ((int *)&PTR_TBaseDragControlObject_vmt_000_00422e24,'\x01',
                                  (int)param_1);
      DAT_00475740 = 1;
    }
  }
  else {
    FUN_0040304c(param_1,&local_c,param_3);
    if (DAT_00475738 == (int *)0x0) {
      *in_FS_OFFSET = uStack_3c;
      return;
    }
    if (local_c == (int *)0x0) {
      local_c = TDragDockObject_vmt_024
                          ((int *)&PTR_TBaseDragControlObject_vmt_000_00422eac,'\x01',(int)param_1);
      DAT_00475740 = 1;
    }
    piVar3 = (int *)local_c[0xc];
    uVar1 = FUN_00402fe8(piVar3,(int)&PTR_TWinControl_vmt_000_00423ddc);
    if ((char)uVar1 == '\0') {
      piVar3 = (int *)local_c[0xc];
      if ((piVar3[9] == 0) &&
         (uVar1 = FUN_00402fe8(piVar3,(int)&PTR_TWinControl_vmt_000_00423ddc), (char)uVar1 == '\0'))
      {
        GetCursorPos(&local_14);
        local_c[0xe] = local_14.x;
        local_c[0xf] = local_14.y;
      }
      else {
        FUN_0040e720(0,0,local_24);
        FUN_00427074(piVar3,local_24,&local_1c);
        local_c[0xe] = local_1c;
        local_c[0xf] = local_18;
      }
      FUN_0040e720(local_c[0xe] + *(int *)(local_c[0xc] + 0x38),
                   local_c[0xf] + *(int *)(local_c[0xc] + 0x3c),&local_1c);
      local_c[0x10] = local_1c;
      local_c[0x11] = local_18;
    }
    else {
      lpRect = (LPRECT)(local_c + 0xe);
      hWnd = (HWND)FUN_0042d23c(piVar3);
      GetWindowRect(hWnd,lpRect);
    }
    piVar3 = local_c + 0xe;
    piVar4 = local_c + 0x14;
    for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar4 = *piVar3;
      piVar3 = piVar3 + (uint)bVar5 * -2 + 1;
      piVar4 = piVar4 + (uint)bVar5 * -2 + 1;
    }
  }
  FUN_004259f4(local_c,local_5,param_3);
  *in_FS_OFFSET = uStack_3c;
  return;
}


