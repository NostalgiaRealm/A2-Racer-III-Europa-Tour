
/* ==== FUN_004317d0 @ 004317d0 ==== 
 * signature: undefined __register FUN_004317d0(undefined4 param_1, char param_2)
 * body: 004317d0-004318a8
 */

void FUN_004317d0(undefined4 param_1,char param_2)

{
  int iVar1;
  
  if ((PTR_DAT_004750b0[8] != '\0') && (param_2 != '\x03')) {
    if (param_2 == '\0') {
      FUN_004317b8();
    }
    else {
      FUN_004317b8();
      if (DAT_0047479c != 0) {
        iVar1 = (*DAT_00476770)();
        if (iVar1 != 0) {
          (*DAT_00476778)();
          if (param_2 == '\x01') {
            (*DAT_00476780)();
          }
          else if (param_2 == '\x02') {
            (*DAT_00476780)();
          }
          else {
            (*DAT_00476780)();
            (*DAT_00476778)();
          }
          (*DAT_0047677c)();
          (*DAT_00476774)();
        }
      }
    }
  }
  return;
}


