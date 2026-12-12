
/* ==== FUN_004078e4 @ 004078e4 ==== 
 * signature: undefined __register FUN_004078e4(undefined4 param_1)
 * body: 004078e4-00407918
 */

void FUN_004078e4(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004026ac(0xc);
  *puVar1 = DAT_0047412c;
  puVar1[1] = *(undefined4 *)PTR_DAT_00474d10;
  puVar1[2] = param_1;
  DAT_0047412c = puVar1;
  *(code **)PTR_DAT_00474d10 = FUN_004078b8;
  return;
}


