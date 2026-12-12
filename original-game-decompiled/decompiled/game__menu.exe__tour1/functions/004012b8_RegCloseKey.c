
/* ==== ADVAPI32.DLL::RegCloseKey @ 004012b8 ==== 
 * signature: LSTATUS __stdcall RegCloseKey(HKEY hKey)
 * body: 004012b8-004012bd
 * thunk to: ADVAPI32.DLL::RegCloseKey
 */

LSTATUS __stdcall RegCloseKey(HKEY hKey)

{
  LSTATUS LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004012b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = RegCloseKey(hKey);
  return LVar1;
}


