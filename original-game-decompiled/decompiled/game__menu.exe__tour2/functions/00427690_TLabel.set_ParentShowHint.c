
/* ==== TLabel.set_ParentShowHint @ 00427690 ==== 
 * signature: undefined TLabel.set_ParentShowHint(void)
 * body: 00427690-004276b2
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TLabel_set_ParentShowHint(int param_1,char param_2)

{
  if ((param_2 != *(char *)(param_1 + 0x86)) &&
     (*(char *)(param_1 + 0x86) = param_2, *(int *)(param_1 + 0x24) != 0)) {
    FUN_00428514(param_1,0xb023,0,0);
  }
  return;
}


