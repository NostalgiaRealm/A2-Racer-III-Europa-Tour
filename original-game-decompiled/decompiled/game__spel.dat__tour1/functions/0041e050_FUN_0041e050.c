
/* ==== FUN_0041e050 @ 0041e050 ==== 
 * signature: undefined __cdecl FUN_0041e050(undefined4 param_1, int param_2)
 * body: 0041e050-0041e082
 */

void __cdecl FUN_0041e050(undefined4 param_1,int param_2)

{
  char cVar1;
  void *in_stack_00000024;
  
  if (param_2 != 0) {
    cVar1 = *(char *)(param_2 + -1);
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      *(char *)(param_2 + -1) = cVar1 + -1;
      ExceptionList = in_stack_00000024;
      return;
    }
    FUN_00471287((LPVOID)(param_2 + -1));
  }
  ExceptionList = in_stack_00000024;
  return;
}


