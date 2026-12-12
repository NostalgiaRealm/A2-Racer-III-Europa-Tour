
/* ==== FUN_0042569c @ 0042569c ==== 
 * signature: undefined4 __register FUN_0042569c(void)
 * body: 0042569c-0042572e
 */

undefined4 FUN_0042569c(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  piVar1 = *(int **)(DAT_0047673c + 4);
  if ((((piVar1 != (int *)0x0) && ((char)piVar1[0x60] != '\0')) && (piVar1[0x4d] != 0)) &&
     (iVar2 = FUN_0042bb90((int)piVar1), iVar2 != 0)) {
    iVar2 = FUN_0042bb90((int)piVar1);
    if ((iVar2 == 1) &&
       (iVar2 = FUN_0040f128((int *)piVar1[0x4d],0), iVar2 == *(int *)(DAT_0047673c + 0x30))) {
      return 0;
    }
    piVar3 = FUN_00426058((POINT *)(DAT_0047673c + 0xc),'\0');
    while( true ) {
      if (piVar3 == (int *)0x0) {
        return 0;
      }
      if (piVar1 == piVar3) {
        return 0;
      }
      iVar2 = FUN_0040f1c0(piVar1[0x4d],(int)piVar3);
      if (iVar2 != -1) break;
      piVar3 = (int *)piVar3[9];
    }
    uVar4 = FUN_0042bba4((int)piVar1,iVar2);
  }
  return uVar4;
}


