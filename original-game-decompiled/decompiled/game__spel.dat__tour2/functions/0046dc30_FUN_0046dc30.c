
/* ==== FUN_0046dc30 @ 0046dc30 ==== 
 * signature: undefined4 __stdcall FUN_0046dc30(void)
 * body: 0046dc30-0046dccf
 */

undefined4 FUN_0046dc30(void)

{
  int iVar1;
  uint uVar2;
  int *unaff_retaddr;
  
  if (DAT_00510c24 == 0) {
    FUN_00463cf0((byte *)s__s__d_____handle_mouse__Mouse_is_0049efac);
  }
  FUN_0046d5a0(&DAT_00510c1c,&DAT_00510c20,(undefined4 *)&stack0x00000000,unaff_retaddr);
  if ((DAT_00510c28 != 0) && (DAT_00510c30 != 0)) {
    if (DAT_0049ec48 == 1) {
      SetCursor(DAT_00510c44);
    }
    else if ((DAT_0049ec48 == 2) &&
            ((DAT_0049ec24 != DAT_00510c1c || (DAT_0049ec28 != DAT_00510c20)))) {
      iVar1 = FUN_0046f680();
      FUN_0046daf0(iVar1);
      uVar2 = FUN_0046f680();
      FUN_0046db80(uVar2);
      return 0;
    }
  }
  return 0;
}


