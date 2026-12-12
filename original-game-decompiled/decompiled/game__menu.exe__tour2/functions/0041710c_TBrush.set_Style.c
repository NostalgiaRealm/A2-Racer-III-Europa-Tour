
/* ==== TBrush.set_Style @ 0041710c ==== 
 * signature: undefined __register TBrush.set_Style(int * param_1, char param_2)
 * body: 0041710c-0041713e
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TBrush_set_Style(int *param_1,char param_2)

{
  byte abStack_18 [4];
  undefined4 local_14;
  char local_c;
  
  FUN_00416f54((int)param_1,(undefined4 *)abStack_18);
  if (param_2 == '\x01') {
    local_14 = 0xffffff;
  }
  local_c = param_2;
  FUN_00416f74(param_1,abStack_18);
  return;
}


