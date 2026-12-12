
/* ==== FUN_0041b220 @ 0041b220 ==== 
 * signature: undefined __stdcall FUN_0041b220(void)
 * body: 0041b220-0041b282
 */

void FUN_0041b220(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int local_1c [7];
  
  local_1c[0] = 0;
  local_1c[1] = 0;
  local_1c[2] = 0;
  local_1c[3] = 0;
  local_1c[4] = 0;
  local_1c[5] = 0;
  local_1c[6] = 0;
  local_1c[DAT_004da8e0] = 1;
  piVar3 = &DAT_00489a58;
  do {
    iVar1 = 0;
    piVar2 = local_1c;
    do {
      if (*piVar2 == 0) {
        *piVar3 = iVar1;
        local_1c[iVar1] = 1;
        break;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < 7);
    piVar3 = piVar3 + 0x16;
    if (0x489c67 < (int)piVar3) {
      return;
    }
  } while( true );
}


