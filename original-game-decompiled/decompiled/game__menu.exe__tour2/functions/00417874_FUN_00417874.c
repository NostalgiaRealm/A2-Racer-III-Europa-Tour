
/* ==== FUN_00417874 @ 00417874 ==== 
 * signature: undefined __register FUN_00417874(int * param_1, undefined * param_2, LPSIZE param_3)
 * body: 00417874-004178b0
 */

void FUN_00417874(int *param_1,undefined *param_2,LPSIZE param_3)

{
  int c;
  LPCSTR lpString;
  
  FUN_00417b80(param_1,3);
  param_3->cx = 0;
  param_3->cy = 0;
  c = FUN_00403ca8((int)param_2);
  lpString = FUN_00403e6c(param_2);
  GetTextExtentPointA((HDC)param_1[1],lpString,c,param_3);
  return;
}


