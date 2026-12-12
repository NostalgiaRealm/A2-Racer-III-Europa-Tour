
/* ==== FUN_0041c12c @ 0041c12c ==== 
 * signature: undefined __register FUN_0041c12c(int * param_1)
 * body: 0041c12c-0041c188
 */

void FUN_0041c12c(int *param_1)

{
  int iVar1;
  uint uVar2;
  BOOL BVar3;
  
  if ((*(char *)((int)param_1 + 0x22) == '\0') || (*(char *)((int)param_1 + 0x21) == '\0')) {
    iVar1 = param_1[6];
    if (*(int *)(iVar1 + 0xc) != 0) {
      FUN_0041ac70(*(int *)(iVar1 + 0xc));
      DeleteObject(*(HGDIOBJ *)(iVar1 + 0xc));
      *(undefined4 *)(iVar1 + 0xc) = 0;
    }
    FUN_0041c02c((int)param_1);
    FUN_0041c03c((int)param_1);
    uVar2 = FUN_0041bf68(param_1);
    BVar3 = FUN_0041b740(*(HPALETTE *)(iVar1 + 8),*(HPALETTE *)(iVar1 + 0x10),uVar2);
    *(BOOL *)(iVar1 + 0xc) = BVar3;
    *(undefined1 *)((int)param_1 + 0x22) = 1;
    *(undefined1 *)((int)param_1 + 0x21) = 1;
  }
  return;
}


