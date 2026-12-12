
/* ==== FUN_0040b584 @ 0040b584 ==== 
 * signature: int __register FUN_0040b584(int param_1, int param_2)
 * body: 0040b584-0040b5e3
 */

int FUN_0040b584(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int local_10;
  int local_c;
  
  local_10 = 0;
  iVar1 = local_10;
  if (0 < param_2) {
    iVar1 = FUN_00403ca8(param_1);
    if (iVar1 < param_2) {
      param_2 = FUN_00403ca8(param_1);
    }
    iVar1 = param_2;
    if (DAT_004755b8 != '\0') {
      FUN_0040b4ac(param_1,param_2,&local_c,&local_10);
      iVar2 = FUN_00403ca8(param_1);
      iVar1 = local_10;
      if (iVar2 < local_10) {
        iVar1 = FUN_00403ca8(param_1);
      }
    }
  }
  local_10 = iVar1;
  return local_10;
}


