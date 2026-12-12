
/* ==== FUN_004550f8 @ 004550f8 ==== 
 * signature: undefined FUN_004550f8(void)
 * body: 004550f8-00455131;004551a5-004551b5
 */

void FUN_004550f8(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cStack_c;
  undefined3 uStack_b;
  
  _cStack_c = CONCAT31((int3)((uint)param_3 >> 8),1);
  FUN_0040304c(param_1,CONCAT31((int3)((uint)param_2 >> 8),*(undefined1 *)((int)param_1 + 0x28a)),
               &cStack_c);
  if (cStack_c != '\0') {
    switch(*(undefined1 *)((int)param_1 + 0x28a)) {
    case 0:
      FUN_00455854(param_1);
      break;
    case 1:
      func_0x00455ad0(param_1);
      break;
    case 2:
      FUN_00455a3c(param_1);
      break;
    case 3:
      FUN_00455ca0(param_1);
      break;
    case 4:
      func_0x00455e30(param_1);
      break;
    case 5:
      func_0x00455fec(param_1);
      break;
    case 6:
      func_0x004560c8(param_1);
      break;
    case 7:
      func_0x00455964(param_1);
      break;
    case 8:
      func_0x0045618c(param_1);
    }
    FUN_004551b8(param_1,*(undefined1 *)((int)param_1 + 0x28a));
  }
  return;
}


