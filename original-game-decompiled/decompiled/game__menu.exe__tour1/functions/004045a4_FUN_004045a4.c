
/* ==== FUN_004045a4 @ 004045a4 ==== 
 * signature: undefined4 * __register FUN_004045a4(int param_1, char * param_2)
 * body: 004045a4-004045b6
 */

undefined4 * FUN_004045a4(int param_1,char *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004026ac(param_1);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00404270(puVar1,param_2);
  }
  return puVar1;
}


