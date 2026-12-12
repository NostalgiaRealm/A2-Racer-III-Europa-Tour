
/* ==== FUN_00475bcc @ 00475bcc ==== 
 * signature: undefined4 __cdecl FUN_00475bcc(int * param_1)
 * body: 00475bcc-00475bd8
 */

undefined4 __cdecl FUN_00475bcc(int *param_1)

{
  *param_1 = *param_1 + 4;
  return *(undefined4 *)(*param_1 + -4);
}


