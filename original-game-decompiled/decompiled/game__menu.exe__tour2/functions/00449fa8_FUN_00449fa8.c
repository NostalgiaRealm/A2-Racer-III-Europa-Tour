
/* ==== FUN_00449fa8 @ 00449fa8 ==== 
 * signature: undefined __register FUN_00449fa8(int param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 00449fa8-00449feb
 */

void FUN_00449fa8(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  HRGN hrgnSrc2;
  
  hrgnSrc2 = CreateRectRgn(param_1,param_2,param_3,param_4);
  if (*(int *)(param_5 + -4) == 0) {
    *(HRGN *)(param_5 + -4) = hrgnSrc2;
  }
  else {
    CombineRgn(*(HRGN *)(param_5 + -4),*(HRGN *)(param_5 + -4),hrgnSrc2,2);
    DeleteObject(hrgnSrc2);
  }
  return;
}


