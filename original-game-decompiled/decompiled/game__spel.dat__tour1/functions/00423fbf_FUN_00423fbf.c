
/* ==== FUN_00423fbf @ 00423fbf ==== 
 * signature: undefined __stdcall FUN_00423fbf(void)
 * body: 00423fbf-00423fbf
 */

void FUN_00423fbf(void)

{
  int unaff_retaddr;
  undefined *puVar1;
  int iVar2;
  
  if (DAT_004da454 != 0) {
    iVar2 = 0;
    puVar1 = &DAT_004a760c;
    FUN_00465f60(&DAT_004a760c,0,0xff,unaff_retaddr);
    FUN_00466020(&DAT_004a760c,0,0xff,0x40,1,(int)puVar1,iVar2);
    DAT_004a7a0c = 0;
  }
  return;
}


