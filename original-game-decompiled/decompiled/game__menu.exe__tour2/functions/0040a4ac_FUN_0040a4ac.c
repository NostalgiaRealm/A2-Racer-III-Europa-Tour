
/* ==== FUN_0040a4ac @ 0040a4ac ==== 
 * signature: uint __register FUN_0040a4ac(LCID param_1, LCTYPE param_2, uint param_3)
 * body: 0040a4ac-0040a4d3
 */

uint FUN_0040a4ac(LCID param_1,LCTYPE param_2,uint param_3)

{
  int iVar1;
  uint local_10;
  
  local_10 = param_3;
  iVar1 = GetLocaleInfoA(param_1,param_2,(LPSTR)&local_10,2);
  if (0 < iVar1) {
    param_3 = CONCAT31((int3)((uint)iVar1 >> 8),(undefined1)local_10);
  }
  return param_3;
}


