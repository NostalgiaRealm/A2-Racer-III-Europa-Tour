
/* ==== FUN_00404594 @ 00404594 ==== 
 * signature: undefined4 * __register FUN_00404594(int param_1, char * param_2)
 * body: 00404594-004045a6
 */

undefined4 * FUN_00404594(int param_1,char *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004026ac(param_1);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00404260(puVar1,param_2);
  }
  return puVar1;
}


