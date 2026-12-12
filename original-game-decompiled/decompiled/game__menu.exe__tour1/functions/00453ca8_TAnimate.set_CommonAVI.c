
/* ==== TAnimate.set_CommonAVI @ 00453ca8 ==== 
 * signature: undefined TAnimate.set_CommonAVI(void)
 * body: 00453ca8-00453d1b
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TAnimate_set_CommonAVI(int *param_1,char param_2)

{
  undefined1 uVar1;
  int iVar2;
  
  if (param_2 != *(char *)((int)param_1 + 0x1f5)) {
    if ((*(char *)((int)param_1 + 0x1f5) == '\0') && (iVar2 = FUN_00453394(), iVar2 < 0x40047)) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
    *(undefined1 *)((int)param_1 + 0x205) = uVar1;
    *(char *)((int)param_1 + 0x1f5) = param_2;
    FUN_00403a3c(param_1 + 0x7c);
    param_1[0x83] = 0;
    FUN_00403a3c(param_1 + 0x85);
    param_1[0x84] = 0;
    if (param_2 == '\0') {
      FUN_00453e34(param_1,'\0');
    }
    else {
      FUN_004540b4(param_1);
    }
    return;
  }
  return;
}


