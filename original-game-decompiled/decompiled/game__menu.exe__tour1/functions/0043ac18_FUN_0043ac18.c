
/* ==== FUN_0043ac18 @ 0043ac18 ==== 
 * signature: bool __register FUN_0043ac18(HWND param_1, uint param_2)
 * body: 0043ac18-0043ac37
 */

bool FUN_0043ac18(HWND param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = DAT_004748b4;
  SendMessageA(param_1,param_2 & 0xffff,0,0);
  return iVar1 == DAT_004748b4;
}


