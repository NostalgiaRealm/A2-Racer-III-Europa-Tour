
/* ==== FUN_0043ac08 @ 0043ac08 ==== 
 * signature: bool __register FUN_0043ac08(HWND param_1, uint param_2)
 * body: 0043ac08-0043ac27
 */

bool FUN_0043ac08(HWND param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = DAT_004738b4;
  SendMessageA(param_1,param_2 & 0xffff,0,0);
  return iVar1 == DAT_004738b4;
}


