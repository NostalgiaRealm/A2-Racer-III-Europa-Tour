
/* ==== FUN_0045558c @ 0045558c ==== 
 * signature: undefined FUN_0045558c(void)
 * body: 0045558c-004555c5;00455639-00455649
 */

void FUN_0045558c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cStack_c;
  undefined3 uStack_b;
  
  _cStack_c = CONCAT31((int3)((uint)param_3 >> 8),1);
  FUN_0040305c(param_1,CONCAT31((int3)((uint)param_2 >> 8),*(undefined1 *)((int)param_1 + 0x28a)),
               &cStack_c);
  if (cStack_c != '\0') {
    switch(*(undefined1 *)((int)param_1 + 0x28a)) {
    case 0:
      FUN_00455ce8(param_1);
      break;
    case 1:
      func_0x00455f64(param_1);
      break;
    case 2:
      FUN_00455ed0(param_1);
      break;
    case 3:
      FUN_00456134(param_1);
      break;
    case 4:
      func_0x004562c4(param_1);
      break;
    case 5:
      func_0x00456480(param_1);
      break;
    case 6:
      func_0x0045655c(param_1);
      break;
    case 7:
      func_0x00455df8(param_1);
      break;
    case 8:
      func_0x00456620(param_1);
    }
    FUN_0045564c(param_1,*(undefined1 *)((int)param_1 + 0x28a));
  }
  return;
}


