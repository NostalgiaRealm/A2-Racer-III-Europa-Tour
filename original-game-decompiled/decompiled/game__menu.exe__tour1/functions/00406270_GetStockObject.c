
/* ==== GDI32.DLL::GetStockObject @ 00406270 ==== 
 * signature: HGDIOBJ __stdcall GetStockObject(int i)
 * body: 00406270-00406275
 * thunk to: GDI32.DLL::GetStockObject
 */

HGDIOBJ __stdcall GetStockObject(int i)

{
  HGDIOBJ pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406270. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = GetStockObject(i);
  return pvVar1;
}


