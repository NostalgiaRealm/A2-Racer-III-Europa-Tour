
/* ==== FUN_0046d3f0 @ 0046d3f0 ==== 
 * signature: undefined __stdcall FUN_0046d3f0(void)
 * body: 0046d3f0-0046d4fd
 */

void FUN_0046d3f0(void)

{
  uint uVar1;
  int iVar2;
  uint local_4;
  
  local_4 = DAT_0049bc20;
  if (DAT_0049ec48 == 1) {
    DAT_00510c44 = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    if (DAT_00510c44 == (HCURSOR)0x0) {
      FUN_00463cf0((byte *)s__s__d_____init_mouse__Unable_to_l_0049ed24);
    }
  }
  else if (DAT_0049ec48 == 2) {
    if (DAT_0049ec40 == -1) {
      FUN_00463cf0((byte *)s__s__d_____init_mouse__No_mouse_a_0049ed64);
    }
    DAT_00510c48 = (int *)FUN_004645c0(0x40,0x40);
    uVar1 = DAT_0049bc20;
    if (DAT_00510af4 != 0) {
      if (DAT_00510af4 == 4) {
        uVar1 = FUN_00468e20(DAT_0050b7c4,0x18);
      }
      else {
        uVar1 = FUN_00468e20(DAT_0049bc20,8);
      }
    }
    local_4 = uVar1;
    iVar2 = (**(code **)(*DAT_00510c48 + 0x74))(DAT_00510c48,8,&local_4);
    if (iVar2 != 0) {
      FUN_00463f40(iVar2);
      FUN_00463cf0((byte *)s__s__d____failed_to_set_color_key_0049c690);
      DAT_00510c24 = 1;
      return;
    }
  }
  DAT_00510c24 = 1;
  return;
}


