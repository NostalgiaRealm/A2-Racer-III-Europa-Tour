
/* ==== FUN_0041be0c @ 0041be0c ==== 
 * signature: undefined __register FUN_0041be0c(int param_1)
 * body: 0041be0c-0041be5b
 */

void FUN_0041be0c(int param_1)

{
  int iVar1;
  HGDIOBJ ho;
  BOOL BVar2;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if (1 < *(int *)(iVar1 + 4)) {
    FUN_0041c02c(param_1);
    FUN_0041bad0(param_1,*(HBITMAP *)(iVar1 + 8),*(HPALETTE *)(iVar1 + 0x10),
                 (undefined4 *)(iVar1 + 0x18));
    return;
  }
  ho = *(HGDIOBJ *)(iVar1 + 0x14);
  if (ho != *(HGDIOBJ *)(iVar1 + 8)) {
    if (ho != (HGDIOBJ)0x0) {
      BVar2 = DeleteObject(ho);
      if (BVar2 == 0) {
        FUN_00417eb0();
      }
    }
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(iVar1 + 0x2c) = 0;
  }
  return;
}


