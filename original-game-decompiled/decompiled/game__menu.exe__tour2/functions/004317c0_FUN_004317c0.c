
/* ==== FUN_004317c0 @ 004317c0 ==== 
 * signature: undefined __register FUN_004317c0(undefined4 param_1, char param_2)
 * body: 004317c0-00431898
 */

void FUN_004317c0(undefined4 param_1,char param_2)

{
  int iVar1;
  
  if ((PTR_DAT_004740b0[8] != '\0') && (param_2 != '\x03')) {
    if (param_2 == '\0') {
      FUN_004317a8();
    }
    else {
      FUN_004317a8();
      if (DAT_0047379c != 0) {
        iVar1 = (*DAT_00475770)();
        if (iVar1 != 0) {
          (*DAT_00475778)();
          if (param_2 == '\x01') {
            (*DAT_00475780)();
          }
          else if (param_2 == '\x02') {
            (*DAT_00475780)();
          }
          else {
            (*DAT_00475780)();
            (*DAT_00475778)();
          }
          (*DAT_0047577c)();
          (*DAT_00475774)();
        }
      }
    }
  }
  return;
}


