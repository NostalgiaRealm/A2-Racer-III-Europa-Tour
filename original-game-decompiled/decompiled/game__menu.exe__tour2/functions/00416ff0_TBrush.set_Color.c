
/* ==== TBrush.set_Color @ 00416ff0 ==== 
 * signature: undefined __register TBrush.set_Color(int * param_1, undefined4 param_2)
 * body: 00416ff0-00417020
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TBrush_set_Color(int *param_1,undefined4 param_2)

{
  byte abStack_18 [4];
  undefined4 local_14;
  char local_c;
  
  FUN_00416f54((int)param_1,(undefined4 *)abStack_18);
  if (local_c == '\x01') {
    local_c = '\0';
  }
  local_14 = param_2;
  FUN_00416f74(param_1,abStack_18);
  return;
}


