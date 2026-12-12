
/* ==== FUN_00401c20 @ 00401c20 ==== 
 * signature: undefined4 * __register FUN_00401c20(uint param_1)
 * body: 00401c20-00401c4e
 */

undefined4 * FUN_00401c20(uint param_1)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_00475490;
  while( true ) {
    if ((undefined4 **)puVar1 == &DAT_00475490) {
      DAT_00475430 = 3;
      return (undefined4 *)0x0;
    }
    if (((uint)puVar1[2] <= param_1) && (param_1 < (uint)(puVar1[2] + puVar1[3]))) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return puVar1;
}


