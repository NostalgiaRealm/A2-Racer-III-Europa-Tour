
/* ==== COMCTL32.DLL::ImageList_Read @ 0041dd2c ==== 
 * signature: HIMAGELIST __stdcall ImageList_Read(IStream * pstm)
 * body: 0041dd2c-0041dd31
 * thunk to: COMCTL32.DLL::ImageList_Read
 */

HIMAGELIST __stdcall ImageList_Read(IStream *pstm)

{
  HIMAGELIST p_Var1;
  
                    /* WARNING: Could not recover jumptable at 0x0041dd2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  p_Var1 = ImageList_Read(pstm);
  return p_Var1;
}


