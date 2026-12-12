
/* ==== TLabel.set_ParentFont @ 0042764c ==== 
 * signature: undefined __register TLabel.set_ParentFont(int param_1, char param_2)
 * body: 0042764c-00427668
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TLabel_set_ParentFont(int param_1,char param_2)

{
  if ((param_2 != *(char *)(param_1 + 0x49)) &&
     (*(char *)(param_1 + 0x49) = param_2, *(int *)(param_1 + 0x24) != 0)) {
    FUN_00428514(param_1,0xb008,0,0);
  }
  return;
}


