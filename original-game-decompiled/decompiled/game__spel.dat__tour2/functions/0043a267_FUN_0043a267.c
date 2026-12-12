
/* ==== FUN_0043a267 @ 0043a267 ==== 
 * signature: undefined4 __stdcall FUN_0043a267(void)
 * body: 0043a267-0043a26f
 */

undefined4 FUN_0043a267(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < DAT_004dbca0) {
    piVar2 = &DAT_004dbc10;
    do {
      if ((*piVar2 + -1 <= DAT_004da8c4) && (DAT_004da8c4 <= *piVar2 + 1)) {
        return 0;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < DAT_004dbca0);
  }
  (&DAT_004dbc10)[DAT_004dbca0] = DAT_004da8c4;
  DAT_004dbca0 = DAT_004dbca0 + 1;
  return 1;
}


