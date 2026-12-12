
/* ==== FUN_0046db80 @ 0046db80 ==== 
 * signature: undefined __cdecl FUN_0046db80(uint param_1)
 * body: 0046db80-0046dc2c
 */

void __cdecl FUN_0046db80(uint param_1)

{
  int iVar1;
  uint uVar2;
  
  if (DAT_00510c24 == 0) {
    FUN_00463cf0((byte *)s__s__d_____draw_mouse__Mouse_is_n_0049ef7c);
  }
  if (DAT_0049ec48 == 1) {
    FUN_00463cf0((byte *)s__s__d_____draw_mouse__You_can_t_c_0049ef38);
  }
  if ((DAT_0049ec48 == 2) && (DAT_00510c2c == 0)) {
    FUN_00463cf0((byte *)s__s__d_____draw_mouse__No_mouse_a_0049ef04);
  }
  iVar1 = *(int *)(*(int *)(DAT_00510b34 + 8 + DAT_0049ec40 * 0xc) + 4 + DAT_0049ec44 * 8);
  uVar2 = param_1;
  FUN_0046d620(param_1);
  FUN_00469ba0(param_1,iVar1,DAT_00510c1c,DAT_00510c20,3,uVar2);
  return;
}


