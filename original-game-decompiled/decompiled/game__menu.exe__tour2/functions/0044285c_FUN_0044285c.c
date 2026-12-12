
/* ==== FUN_0044285c @ 0044285c ==== 
 * signature: bool __register FUN_0044285c(void)
 * body: 0044285c-00442889
 */

bool FUN_0044285c(void)

{
  BOOL BVar1;
  undefined4 local_8;
  int local_4;
  
  local_8 = 8;
  BVar1 = SystemParametersInfoA(0x48,8,&local_8,0);
  if (BVar1 != 0) {
    return local_4 != 0;
  }
  return false;
}


