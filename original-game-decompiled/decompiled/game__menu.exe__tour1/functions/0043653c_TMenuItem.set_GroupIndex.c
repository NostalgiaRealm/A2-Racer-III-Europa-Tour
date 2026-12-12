
/* ==== TMenuItem.set_GroupIndex @ 0043653c ==== 
 * signature: undefined __register TMenuItem.set_GroupIndex(int param_1, byte param_2)
 * body: 0043653c-0043657c
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TMenuItem_set_GroupIndex(int param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 != *(byte *)(param_1 + 0x31)) {
    iVar1 = *(int *)(param_1 + 0x58);
    if (iVar1 != 0) {
      iVar2 = FUN_004368f8(iVar1,param_1);
      FUN_00435868(iVar1,iVar2,param_2);
    }
    *(byte *)(param_1 + 0x31) = param_2;
    if ((*(char *)(param_1 + 0x2c) != '\0') && (*(char *)(param_1 + 0x2f) != '\0')) {
      FUN_00436428(param_1);
    }
  }
  return;
}


