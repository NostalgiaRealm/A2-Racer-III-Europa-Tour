
/* ==== FUN_00404138 @ 00404138 ==== 
 * signature: undefined __register FUN_00404138(BSTR param_1, LPCSTR param_2)
 * body: 00404138-00404145
 */

void FUN_00404138(BSTR param_1,LPCSTR param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_2 != (LPCSTR)0x0) {
    iVar1 = *(int *)(param_2 + -4);
  }
  FUN_00404090(param_1,param_2,iVar1);
  return;
}


