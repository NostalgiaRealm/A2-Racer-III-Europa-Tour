
/* ==== FUN_0040c560 @ 0040c560 ==== 
 * signature: undefined __cdecl FUN_0040c560(char * param_1)
 * body: 0040c560-0040c58d
 */

void __cdecl FUN_0040c560(char *param_1)

{
  float10 fVar1;
  
  FUN_0040c210(param_1);
  fVar1 = FUN_00449130(0x4e5de0);
  *(float *)(&DAT_004a3c00 + (int)param_1 * 0x34) =
       (float)((float10)*(float *)(&DAT_004a3c00 + (int)param_1 * 0x34) - fVar1);
  return;
}


