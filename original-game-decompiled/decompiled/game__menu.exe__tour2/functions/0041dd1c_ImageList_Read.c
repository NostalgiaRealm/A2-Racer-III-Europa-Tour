
/* ==== COMCTL32.DLL::ImageList_Read @ 0041dd1c ==== 
 * signature: HIMAGELIST __stdcall ImageList_Read(IStream * pstm)
 * body: 0041dd1c-0041dd21
 * thunk to: COMCTL32.DLL::ImageList_Read
 */

HIMAGELIST __stdcall ImageList_Read(IStream *pstm)

{
  HIMAGELIST p_Var1;
  
                    /* WARNING: Could not recover jumptable at 0x0041dd1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  p_Var1 = ImageList_Read(pstm);
  return p_Var1;
}


