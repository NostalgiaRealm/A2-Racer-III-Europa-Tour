
/* ==== FUN_0043aa7c @ 0043aa7c ==== 
 * signature: undefined __register FUN_0043aa7c(undefined4 param_1)
 * body: 0043aa7c-0043aae7;0043ab01-0043ab1e
 */

void FUN_0043aa7c(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  DWORD dwThreadId;
  undefined4 *in_FS_OFFSET;
  code *lpfn;
  LPARAM lParam;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  undefined4 local_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  
  uVar2 = DAT_004738c4;
  uVar1 = DAT_004738b8;
  puStack_20 = &stack0xfffffffc;
  puStack_2c = &stack0xfffffffc;
  DAT_004738c4 = 0;
  pcStack_24 = thunk_FUN_004034d0;
  local_28 = *in_FS_OFFSET;
  DAT_004738b8 = param_1;
  *in_FS_OFFSET = &local_28;
  pcStack_30 = thunk_FUN_004032c8;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  lParam = 0;
  lpfn = FUN_0043aa2c;
  dwThreadId = GetCurrentThreadId();
  EnumThreadWindows(dwThreadId,lpfn,lParam);
  *in_FS_OFFSET = uStack_34;
  *in_FS_OFFSET = local_28;
  DAT_004738c4 = uVar2;
  DAT_004738b8 = uVar1;
  return;
}


