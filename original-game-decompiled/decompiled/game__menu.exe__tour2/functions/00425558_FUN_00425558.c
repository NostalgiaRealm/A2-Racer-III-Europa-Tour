
/* ==== FUN_00425558 @ 00425558 ==== 
 * signature: LRESULT __register FUN_00425558(HWND param_1, uint param_2, undefined4 param_3, undefined4 * param_4, undefined4 param_5)
 * body: 00425558-004255ac
 */

LRESULT FUN_00425558(HWND param_1,uint param_2,undefined4 param_3,undefined4 *param_4,
                    undefined4 param_5)

{
  LRESULT LVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;
  undefined4 local_8;
  
  LVar1 = 0;
  if (param_1 != (HWND)0x0) {
    local_1c = *param_4;
    local_18 = param_4[1];
    local_10 = param_5;
    local_c = DAT_00475758 == '\x02';
    local_14 = param_3;
    local_8 = param_3;
    LVar1 = SendMessageA(param_1,0xb02f,param_2 & 0x7f,(LPARAM)&local_1c);
  }
  return LVar1;
}


