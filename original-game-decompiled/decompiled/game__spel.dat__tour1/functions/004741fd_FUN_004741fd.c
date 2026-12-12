
/* ==== FUN_004741fd @ 004741fd ==== 
 * signature: undefined4 __stdcall FUN_004741fd(void)
 * body: 004741fd-00474216
 */

undefined4 FUN_004741fd(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  unaff_EDI[1] = unaff_ESI[1];
  unaff_EDI[2] = unaff_ESI[2];
  return *(undefined4 *)(unaff_EBP + 8);
}


