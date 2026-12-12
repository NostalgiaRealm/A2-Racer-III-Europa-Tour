
/* ==== FUN_0043d590 @ 0043d590 ==== 
 * signature: undefined __register FUN_0043d590(void)
 * body: 0043d590-0043d5d1
 */

void FUN_0043d590(void)

{
  BOOL BVar1;
  undefined4 local_158 [40];
  LOGFONTA local_b8 [3];
  
  local_158[0] = 0x154;
  BVar1 = SystemParametersInfoA(0x29,0,local_158,0);
  if (BVar1 == 0) {
    GetStockObject(0xd);
  }
  else {
    CreateFontIndirectA(local_b8);
  }
  return;
}


