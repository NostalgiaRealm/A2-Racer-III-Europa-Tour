
/* ==== FUN_00432530 @ 00432530 ==== 
 * signature: undefined __cdecl FUN_00432530(undefined4 param_1)
 * body: 00432530-0043260f
 */

void __cdecl FUN_00432530(undefined4 param_1)

{
  DAT_004da460 = param_1;
  switch(param_1) {
  case 0:
    DAT_004da484 = 0;
    DAT_004da480 = 1;
    DAT_004da8d8 = 1;
    return;
  case 1:
    DAT_004da484 = 0;
    FUN_00424fb0(2,thunk_FUN_00425250,FUN_004252c0,FUN_004252d0);
    return;
  case 2:
    DAT_004da484 = 0;
    return;
  case 3:
    DAT_004da484 = 1;
    FUN_00424fb0(4,FUN_00423b10,FUN_00423c10,FUN_00423cd0);
    return;
  case 4:
    DAT_004da480 = 0;
    DAT_004da8d8 = 0;
    DAT_004da45c = 0;
    return;
  case 6:
    DAT_004da484 = 1;
    FUN_00424fb0(0xc,FUN_004249d0,FUN_00424c40,FUN_00424d80);
    return;
  case 8:
    DAT_004da484 = 1;
    FUN_00424fb0(0xb,FUN_00423940,FUN_004239b0,FUN_00423a20);
  }
  return;
}


