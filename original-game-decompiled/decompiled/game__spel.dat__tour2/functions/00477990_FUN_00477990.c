
/* ==== FUN_00477990 @ 00477990 ==== 
 * signature: char * __cdecl FUN_00477990(char * param_1, int param_2)
 * body: 00477990-004779b7
 */

char * __cdecl FUN_00477990(char *param_1,int param_2)

{
  *param_1 = (char)(param_2 / 10) + '0';
  param_1[1] = (char)(param_2 % 10) + '0';
  return param_1 + 2;
}


