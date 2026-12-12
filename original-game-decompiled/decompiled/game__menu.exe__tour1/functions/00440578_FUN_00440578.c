
/* ==== FUN_00440578 @ 00440578 ==== 
 * signature: undefined __register FUN_00440578(int * param_1)
 * body: 00440578-004405f6;00440619-0044061f
 */

void FUN_00440578(int *param_1)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  char local_9;
  int *local_8;
  
  puStack_1c = &stack0xfffffffc;
  pcStack_20 = thunk_FUN_004032d8;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  local_9 = '\0';
  local_8 = param_1;
  cVar1 = (**(code **)(*param_1 + 0xc4))();
  if ((cVar1 != '\0') && (local_9 = '\x01', *(short *)((int)local_8 + 0x26e) != 0)) {
    (*(code *)local_8[0x9b])(local_8[0x9c],local_8,&local_9);
  }
  if (local_9 == '\0') {
    local_8[0x8b] = 0;
  }
  else if (local_9 == '\x02') {
    FUN_004406bc(local_8);
  }
  *in_FS_OFFSET = uStack_24;
  return;
}


