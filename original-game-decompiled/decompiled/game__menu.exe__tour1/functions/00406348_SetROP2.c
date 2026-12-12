
/* ==== GDI32.DLL::SetROP2 @ 00406348 ==== 
 * signature: int __stdcall SetROP2(HDC hdc, int rop2)
 * body: 00406348-0040634d
 * thunk to: GDI32.DLL::SetROP2
 */

int __stdcall SetROP2(HDC hdc,int rop2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406348. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = SetROP2(hdc,rop2);
  return iVar1;
}


