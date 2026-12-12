
/* ==== FUN_0041e083 @ 0041e083 ==== 
 * signature: undefined __thiscall FUN_0041e083(void * this, undefined4 param_1, LPCSTR param_2, int param_3)
 * body: 0041e083-0041e12b
 */

void __thiscall FUN_0041e083(void *this,undefined4 param_1,LPCSTR param_2,int param_3)

{
  char cVar1;
  FILE *pFVar2;
  void *in_stack_00000028;
  
  FUN_00471287(this);
  if (param_2 == (LPCSTR)0x0) {
    param_2 = "";
  }
  pFVar2 = (FILE *)FUN_00472b95(param_2,&DAT_0048b0cc);
  if (pFVar2 == (FILE *)0x0) {
    FUN_00463cf0((byte *)s___s___d_Could_not_save__s_file_0048b0f4);
  }
  FUN_00472a6b(&DAT_004a4f18,0x7c,0x14,(int *)pFVar2);
  FUN_00472a15(pFVar2);
  if (param_3 != 0) {
    cVar1 = *(char *)(param_3 + -1);
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      *(char *)(param_3 + -1) = cVar1 + -1;
      ExceptionList = in_stack_00000028;
      return;
    }
    FUN_00471287((LPVOID)(param_3 + -1));
  }
  ExceptionList = in_stack_00000028;
  return;
}


