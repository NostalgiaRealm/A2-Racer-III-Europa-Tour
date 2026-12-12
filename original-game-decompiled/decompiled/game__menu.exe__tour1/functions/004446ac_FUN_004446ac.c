
/* ==== FUN_004446ac @ 004446ac ==== 
 * signature: undefined __register FUN_004446ac(int param_1)
 * body: 004446ac-004446dd
 */

void FUN_004446ac(int param_1)

{
  tagPOINT tStack_c;
  
  FUN_00444580(param_1);
  if (*(char *)(param_1 + 0x71) == '\0') {
    GetCursorPos(&tStack_c);
    FUN_004448fc(param_1,&tStack_c.x);
  }
  else if (*(char *)(param_1 + 0x71) == '\x01') {
    FUN_004446e0(param_1);
  }
  return;
}


