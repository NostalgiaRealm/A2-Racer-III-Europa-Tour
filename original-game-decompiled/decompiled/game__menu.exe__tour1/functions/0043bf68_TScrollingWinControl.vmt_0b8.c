
/* ==== TScrollingWinControl.vmt_0b8 @ 0043bf68 ==== 
 * signature: undefined TScrollingWinControl.vmt_0b8(void)
 * body: 0043bf68-0043bf85
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TScrollingWinControl_vmt_0b8(int param_1)

{
  if ((*(char *)(param_1 + 0x4c) == '\0') &&
     ((*(char *)(param_1 + 0x138) == '\0' || (*(char *)(param_1 + 0x180) == '\0')))) {
    return 1;
  }
  return 0;
}


