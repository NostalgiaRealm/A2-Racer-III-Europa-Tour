
/* ==== FUN_00404fa4 @ 00404fa4 ==== 
 * signature: undefined FUN_00404fa4(void)
 * body: 00404fa4-00404fa7
 */

void FUN_00404fa4(char *param_1)

{
  undefined4 *puVar1;
  
  *param_1 = *param_1 + (char)param_1;
  *param_1 = *param_1 + (char)param_1;
  puVar1 = (undefined4 *)FUN_004026ac(8);
  *puVar1 = DAT_00474010;
  puVar1[1] = param_1;
  DAT_00474010 = puVar1;
  return;
}


