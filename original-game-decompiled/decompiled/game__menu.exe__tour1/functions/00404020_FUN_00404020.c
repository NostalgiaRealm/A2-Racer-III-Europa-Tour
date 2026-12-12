
/* ==== FUN_00404020 @ 00404020 ==== 
 * signature: undefined __register FUN_00404020(undefined4 * param_1, undefined4 param_2)
 * body: 00404020-0040402e
 */

void FUN_00404020(undefined4 *param_1,undefined4 param_2)

{
  BSTR bstrString;
  
  bstrString = (BSTR)*param_1;
  *param_1 = param_2;
  if (bstrString != (BSTR)0x0) {
    SysFreeString(bstrString);
  }
  return;
}


