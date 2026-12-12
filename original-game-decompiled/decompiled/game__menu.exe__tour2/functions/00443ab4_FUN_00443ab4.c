
/* ==== FUN_00443ab4 @ 00443ab4 ==== 
 * signature: undefined __register FUN_00443ab4(int param_1, undefined4 param_2, uint param_3)
 * body: 00443ab4-00443ad4
 */

void FUN_00443ab4(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  tagMSG tStack_20;
  
  uVar1 = FUN_00443a1c(param_1,&tStack_20,param_3);
  if ((char)uVar1 == '\0') {
    FUN_00444248(param_1,&tStack_20.hwnd);
  }
  return;
}


