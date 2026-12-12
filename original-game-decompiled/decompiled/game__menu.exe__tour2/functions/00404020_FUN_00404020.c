
/* ==== FUN_00404020 @ 00404020 ==== 
 * signature: undefined4 * __register FUN_00404020(undefined4 * param_1)
 * body: 00404020-00404034
 */

undefined4 * FUN_00404020(undefined4 *param_1)

{
  BSTR bstrString;
  
  bstrString = (BSTR)*param_1;
  if (bstrString != (BSTR)0x0) {
    *param_1 = 0;
    SysFreeString(bstrString);
  }
  return param_1;
}


