
/* ==== FUN_0041b21a @ 0041b21a ==== 
 * signature: undefined __stdcall FUN_0041b21a(void)
 * body: 0041b21a-0041b21f
 */

void FUN_0041b21a(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int aiStack_1c [7];
  
  aiStack_1c[0] = 0;
  aiStack_1c[1] = 0;
  aiStack_1c[2] = 0;
  aiStack_1c[3] = 0;
  aiStack_1c[4] = 0;
  aiStack_1c[5] = 0;
  aiStack_1c[6] = 0;
  aiStack_1c[DAT_004da8e0] = 1;
  piVar3 = &DAT_00489a58;
  do {
    iVar1 = 0;
    piVar2 = aiStack_1c;
    do {
      if (*piVar2 == 0) {
        *piVar3 = iVar1;
        aiStack_1c[iVar1] = 1;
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


