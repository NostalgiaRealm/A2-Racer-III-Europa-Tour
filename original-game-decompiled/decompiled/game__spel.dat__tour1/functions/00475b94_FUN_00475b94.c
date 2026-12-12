
/* ==== FUN_00475b94 @ 00475b94 ==== 
 * signature: undefined __cdecl FUN_00475b94(char * param_1, int param_2, int * param_3, int * param_4)
 * body: 00475b94-00475bcb
 */

void __cdecl FUN_00475b94(char *param_1,int param_2,int *param_3,int *param_4)

{
  char cVar1;
  
  do {
    if (param_2 < 1) {
      return;
    }
    param_2 = param_2 + -1;
    cVar1 = *param_1;
    param_1 = param_1 + 1;
    FUN_00475b2e((int)cVar1,param_3,param_4);
  } while (*param_4 != -1);
  return;
}


