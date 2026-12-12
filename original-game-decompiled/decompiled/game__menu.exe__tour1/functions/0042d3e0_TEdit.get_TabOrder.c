
/* ==== TEdit.get_TabOrder @ 0042d3e0 ==== 
 * signature: int __register TEdit.get_TabOrder(int param_1)
 * body: 0042d3e0-0042d400
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

int TEdit_get_TabOrder(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    iVar1 = FUN_0040f1c0(*(int *)(*(int *)(param_1 + 0x24) + 0x170),param_1);
    return iVar1;
  }
  return -1;
}


