
/* ==== FUN_00425650 @ 00425650 ==== 
 * signature: bool __register FUN_00425650(uint param_1)
 * body: 00425650-0042568a
 */

bool FUN_00425650(uint param_1)

{
  LRESULT LVar1;
  bool bVar2;
  
  bVar2 = false;
  if (*(int *)(DAT_0047573c + 4) != 0) {
    LVar1 = FUN_00425558(*(HWND *)(DAT_0047573c + 8),param_1,DAT_0047573c,
                         (undefined4 *)(DAT_0047573c + 0xc),*(int *)(DAT_0047573c + 4));
    bVar2 = LVar1 != 0;
  }
  return bVar2;
}


