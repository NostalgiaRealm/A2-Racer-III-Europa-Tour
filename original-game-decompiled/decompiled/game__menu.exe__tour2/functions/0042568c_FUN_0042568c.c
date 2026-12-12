
/* ==== FUN_0042568c @ 0042568c ==== 
 * signature: undefined4 __register FUN_0042568c(void)
 * body: 0042568c-0042571e
 */

undefined4 FUN_0042568c(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  piVar1 = *(int **)(DAT_0047573c + 4);
  if ((((piVar1 != (int *)0x0) && ((char)piVar1[0x60] != '\0')) && (piVar1[0x4d] != 0)) &&
     (iVar2 = FUN_0042bb80((int)piVar1), iVar2 != 0)) {
    iVar2 = FUN_0042bb80((int)piVar1);
    if ((iVar2 == 1) &&
       (iVar2 = FUN_0040f118((int *)piVar1[0x4d],0), iVar2 == *(int *)(DAT_0047573c + 0x30))) {
      return 0;
    }
    piVar3 = FUN_00426048((POINT *)(DAT_0047573c + 0xc),'\0');
    while( true ) {
      if (piVar3 == (int *)0x0) {
        return 0;
      }
      if (piVar1 == piVar3) {
        return 0;
      }
      iVar2 = FUN_0040f1b0(piVar1[0x4d],(int)piVar3);
      if (iVar2 != -1) break;
      piVar3 = (int *)piVar3[9];
    }
    uVar4 = FUN_0042bb94((int)piVar1,iVar2);
  }
  return uVar4;
}


