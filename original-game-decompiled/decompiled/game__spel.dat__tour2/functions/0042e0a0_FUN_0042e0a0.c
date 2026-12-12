
/* ==== FUN_0042e0a0 @ 0042e0a0 ==== 
 * signature: undefined4 __stdcall FUN_0042e0a0(void)
 * body: 0042e0a0-0042e223
 */

undefined4 FUN_0042e0a0(void)

{
  undefined4 uVar1;
  char *pcVar2;
  char *pcVar3;
  
  uVar1 = 0;
  FUN_00463b40((byte *)s_set_xvga_vars_allowmodex_0049059c);
  FUN_00463e70(1,0x40,1);
  FUN_00463b40((byte *)s_set_xvga_vars_RESOLUTION_004905b8);
  switch(DAT_0048fbf8) {
  case 0:
    FUN_00463e70(2,0,0);
    FUN_00463e70(0,0,0);
    return 0;
  case 1:
    FUN_00463e70(2,0,0);
    FUN_00463e70(0,3,0);
    return 0;
  case 2:
    FUN_00463e70(2,0,0);
    FUN_00463e70(0,9,0);
    return 1;
  case 3:
    FUN_00463e70(2,1,0);
    FUN_00463e70(0,9,0);
    uVar1 = 1;
    DAT_0048fc74 = 1;
    if (DAT_0048fc88 != 0) {
      FUN_00463e70(2,4,0);
      pcVar3 = (char *)0x64;
      FUN_0046c530(100);
      pcVar2 = &DAT_004d9030;
LAB_0042e1ed:
      FUN_0046c5b0(&DAT_0048fc8c,(undefined4 *)&DAT_0048fc9c,pcVar2,pcVar3);
      return 1;
    }
    break;
  case 4:
    FUN_00463e70(2,1,0);
    FUN_00463e70(0,10,0);
    uVar1 = 1;
    DAT_0048fc74 = 1;
    if (DAT_0048fc88 != 0) {
      FUN_00463e70(2,4,0);
      pcVar3 = (char *)0x64;
      FUN_0046c530(100);
      pcVar2 = &DAT_004d9034;
      goto LAB_0042e1ed;
    }
    break;
  case 5:
    FUN_00463e70(2,0,0);
    FUN_00463e70(0,6,0);
    FUN_00460410(1);
    return 1;
  default:
    FUN_00463cf0((byte *)s__s__d____Function___s___Illegal_r_004905f8);
  }
  return uVar1;
}


