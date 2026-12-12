
/* ==== FUN_00404d7c @ 00404d7c ==== 
 * signature: int __register FUN_00404d7c(int param_1)
 * body: 00404d7c-00404d9f
 */

int FUN_00404d7c(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_0047300c;
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return param_1;
    }
    if (((param_1 == puVar1[1]) || (param_1 == puVar1[2])) || (param_1 == puVar1[3])) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return puVar1[4];
}


