
/* ==== FUN_0044289c @ 0044289c ==== 
 * signature: undefined __register FUN_0044289c(char param_1)
 * body: 0044289c-004428c0
 */

void FUN_0044289c(char param_1)

{
  undefined4 local_8;
  int local_4;
  
  local_8 = 8;
  local_4 = -(uint)(param_1 != '\0');
  SystemParametersInfoA(0x49,8,&local_8,0);
  return;
}


