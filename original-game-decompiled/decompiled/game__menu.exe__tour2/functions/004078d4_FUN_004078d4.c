
/* ==== FUN_004078d4 @ 004078d4 ==== 
 * signature: undefined __register FUN_004078d4(undefined4 param_1)
 * body: 004078d4-00407908
 */

void FUN_004078d4(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004026ac(0xc);
  *puVar1 = DAT_0047312c;
  puVar1[1] = *(undefined4 *)PTR_DAT_00473d10;
  puVar1[2] = param_1;
  DAT_0047312c = puVar1;
  *(code **)PTR_DAT_00473d10 = FUN_004078a8;
  return;
}


