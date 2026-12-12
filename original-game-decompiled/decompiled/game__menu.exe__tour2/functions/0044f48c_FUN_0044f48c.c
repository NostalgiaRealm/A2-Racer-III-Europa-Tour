
/* ==== FUN_0044f48c @ 0044f48c ==== 
 * signature: int __register FUN_0044f48c(int param_1)
 * body: 0044f48c-0044f4e2
 */

int FUN_0044f48c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  if ((DAT_004758c8 != (int *)0x0) && (iVar2 = DAT_004758c8[2], -1 < iVar2 + -1)) {
    iVar4 = 0;
    do {
      iVar1 = FUN_0040f118(DAT_004758c8,iVar4);
      if (param_1 == *(int *)(iVar1 + 4)) {
        iVar3 = *(int *)(iVar1 + 8);
        break;
      }
      iVar4 = iVar4 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if (iVar3 == 0) {
    iVar3 = (**(code **)(param_1 + 0x2c))(param_1,1,*(undefined4 *)PTR_DAT_00473f5c);
  }
  return iVar3;
}


