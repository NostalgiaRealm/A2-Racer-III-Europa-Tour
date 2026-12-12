
/* ==== GDI32.DLL::DeleteEnhMetaFile @ 004061d0 ==== 
 * signature: BOOL __stdcall DeleteEnhMetaFile(HENHMETAFILE hmf)
 * body: 004061d0-004061d5
 * thunk to: GDI32.DLL::DeleteEnhMetaFile
 */

BOOL __stdcall DeleteEnhMetaFile(HENHMETAFILE hmf)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004061d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DeleteEnhMetaFile(hmf);
  return BVar1;
}


