
/* ==== FUN_00425660 @ 00425660 ==== 
 * signature: bool __register FUN_00425660(uint param_1)
 * body: 00425660-0042569a
 */

bool FUN_00425660(uint param_1)

{
  LRESULT LVar1;
  bool bVar2;
  
  bVar2 = false;
  if (*(int *)(DAT_0047673c + 4) != 0) {
    LVar1 = FUN_00425568(*(HWND *)(DAT_0047673c + 8),param_1,DAT_0047673c,
                         (undefined4 *)(DAT_0047673c + 0xc),*(int *)(DAT_0047673c + 4));
    bVar2 = LVar1 != 0;
  }
  return bVar2;
}


