
/* ==== FUN_00404fa8 @ 00404fa8 ==== 
 * signature: undefined __register FUN_00404fa8(undefined4 param_1)
 * body: 00404fa8-00404fc6
 */

void FUN_00404fa8(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004026ac(8);
  *puVar1 = DAT_00474010;
  puVar1[1] = param_1;
  DAT_00474010 = puVar1;
  return;
}


