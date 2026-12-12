
/* ==== FUN_00404f98 @ 00404f98 ==== 
 * signature: undefined __register FUN_00404f98(undefined4 param_1)
 * body: 00404f98-00404fb6
 */

void FUN_00404f98(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004026ac(8);
  *puVar1 = DAT_00473010;
  puVar1[1] = param_1;
  DAT_00473010 = puVar1;
  return;
}


