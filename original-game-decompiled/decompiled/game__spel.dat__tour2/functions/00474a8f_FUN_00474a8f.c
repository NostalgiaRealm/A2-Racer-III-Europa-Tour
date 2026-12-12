
/* ==== FUN_00474a8f @ 00474a8f ==== 
 * signature: char * __fastcall FUN_00474a8f(int param_1)
 * body: 00474a8f-00474a9b
 */

char * __fastcall FUN_00474a8f(int param_1)

{
  char *pcVar1;
  
  pcVar1 = *(char **)(param_1 + 4);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = "Unknown exception";
  }
  return pcVar1;
}


