
/* ==== FUN_0040b45c @ 0040b45c ==== 
 * signature: int __register FUN_0040b45c(int param_1, int param_2)
 * body: 0040b45c-0040b4a9
 */

int FUN_0040b45c(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < param_2) {
    iVar1 = FUN_00403ca8(param_1);
    if ((param_2 <= iVar1) && (iVar3 = param_2, DAT_004755b8 != '\0')) {
      iVar1 = 1;
      iVar3 = 0;
      if (0 < param_2) {
        do {
          uVar2 = (uint)*(byte *)(param_1 + -1 + iVar1);
          if (((byte)(&DAT_00473104)[(int)uVar2 >> 3] >> (uVar2 & 7) & 1) != 0) {
            iVar1 = iVar1 + 1;
          }
          iVar1 = iVar1 + 1;
          iVar3 = iVar3 + 1;
        } while (iVar1 <= param_2);
      }
    }
  }
  return iVar3;
}


