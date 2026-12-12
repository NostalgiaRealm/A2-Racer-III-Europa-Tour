
/* ==== FUN_00404f94 @ 00404f94 ==== 
 * signature: undefined FUN_00404f94(void)
 * body: 00404f94-00404f97
 */

void FUN_00404f94(char *param_1)

{
  undefined4 *puVar1;
  
  *param_1 = *param_1 + (char)param_1;
  *param_1 = *param_1 + (char)param_1;
  puVar1 = (undefined4 *)FUN_004026ac(8);
  *puVar1 = DAT_00473010;
  puVar1[1] = param_1;
  DAT_00473010 = puVar1;
  return;
}


