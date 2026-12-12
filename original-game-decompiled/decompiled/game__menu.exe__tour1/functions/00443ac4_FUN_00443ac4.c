
/* ==== FUN_00443ac4 @ 00443ac4 ==== 
 * signature: undefined __register FUN_00443ac4(int param_1, undefined4 param_2, uint param_3)
 * body: 00443ac4-00443ae4
 */

void FUN_00443ac4(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  tagMSG tStack_20;
  
  uVar1 = FUN_00443a2c(param_1,&tStack_20,param_3);
  if ((char)uVar1 == '\0') {
    FUN_00444258(param_1,&tStack_20.hwnd);
  }
  return;
}


