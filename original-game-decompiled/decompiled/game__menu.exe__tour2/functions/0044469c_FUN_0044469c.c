
/* ==== FUN_0044469c @ 0044469c ==== 
 * signature: undefined __register FUN_0044469c(int param_1)
 * body: 0044469c-004446cd
 */

void FUN_0044469c(int param_1)

{
  tagPOINT tStack_c;
  
  FUN_00444570(param_1);
  if (*(char *)(param_1 + 0x71) == '\0') {
    GetCursorPos(&tStack_c);
    FUN_004448ec(param_1,&tStack_c.x);
  }
  else if (*(char *)(param_1 + 0x71) == '\x01') {
    FUN_004446d0(param_1);
  }
  return;
}


