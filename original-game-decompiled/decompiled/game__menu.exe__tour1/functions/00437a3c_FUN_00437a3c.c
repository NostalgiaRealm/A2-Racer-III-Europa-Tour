
/* ==== FUN_00437a3c @ 00437a3c ==== 
 * signature: undefined __register FUN_00437a3c(int * param_1, int * param_2)
 * body: 00437a3c-00437a65
 */

void FUN_00437a3c(int *param_1,int *param_2)

{
  int iVar1;
  
  if (*(char *)((int)param_1 + 0x35) != '\0') {
    iVar1 = FUN_00403010(param_2,(int)&PTR_TControl_vmt_000_004238dc);
    TMainMenu_set_BiDiMode(param_1,*(char *)(iVar1 + 0x4f));
    *(undefined1 *)((int)param_1 + 0x35) = 1;
  }
  return;
}


