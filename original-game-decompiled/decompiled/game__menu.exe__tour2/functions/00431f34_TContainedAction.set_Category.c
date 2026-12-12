
/* ==== TContainedAction.set_Category @ 00431f34 ==== 
 * signature: undefined TContainedAction.set_Category(void)
 * body: 00431f34-00431f5e
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TContainedAction_set_Category(int param_1,uint *param_2)

{
  undefined1 in_ZF;
  
  FUN_00403db8(param_2,*(uint **)(param_1 + 0x40));
  if (!(bool)in_ZF) {
    FUN_00403a80((int *)(param_1 + 0x40),param_2);
    if (*(int **)(param_1 + 0x44) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x44) + 0x30))();
    }
  }
  return;
}


