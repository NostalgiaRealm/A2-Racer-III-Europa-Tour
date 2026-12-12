
/* ==== FUN_00424000 @ 00424000 ==== 
 * signature: undefined __cdecl FUN_00424000(int param_1)
 * body: 00424000-00424032
 */

void __cdecl FUN_00424000(int param_1)

{
  int unaff_retaddr;
  undefined *puVar1;
  
  if (DAT_004da454 != 0) {
    puVar1 = &DAT_004a760c;
    FUN_00466020(&DAT_004a760c,0,0xff,0x40,1,unaff_retaddr,param_1);
    FUN_00465ea0(&DAT_004a760c,0,0xff,(int)puVar1);
  }
  return;
}


