
/* ==== FUN_004140a0 @ 004140a0 ==== 
 * signature: undefined __stdcall FUN_004140a0(void)
 * body: 004140a0-004140e0
 */

void FUN_004140a0(void)

{
  DWORD DVar1;
  DWORD DVar2;
  
  if (DAT_004a4ed4 != 0) {
    DVar1 = GetTickCount();
    DVar2 = GetTickCount();
    if (199 < DVar2 - DAT_004a4ee4) {
      DAT_004a4ee0 = (uint)(DAT_004a4ee0 == 0);
      DAT_004a4ee4 = DVar1;
    }
  }
  return;
}


