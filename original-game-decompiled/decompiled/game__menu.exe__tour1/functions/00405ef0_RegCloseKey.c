
/* ==== ADVAPI32.DLL::RegCloseKey @ 00405ef0 ==== 
 * signature: LSTATUS __stdcall RegCloseKey(HKEY hKey)
 * body: 00405ef0-00405ef5
 * thunk to: ADVAPI32.DLL::RegCloseKey
 */

LSTATUS __stdcall RegCloseKey(HKEY hKey)

{
  LSTATUS LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405ef0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = RegCloseKey(hKey);
  return LVar1;
}


