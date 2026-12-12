
/* ==== FUN_00425d2c @ 00425d2c ==== 
 * signature: undefined1 __register FUN_00425d2c(void)
 * body: 00425d2c-00425d9b
 */

undefined1 FUN_00425d2c(void)

{
  char cVar1;
  undefined1 uVar2;
  int in_stack_00000004;
  
  uVar2 = *(int *)(DAT_0047573c + 4) != 0;
  if ((*(char *)(in_stack_00000004 + -1) != '\0') && (DAT_00475758 == '\x02')) {
    cVar1 = (**(code **)(*DAT_00475738 + 0x54))();
    if ((cVar1 == '\0') && (DAT_00475738[0x23] != 0)) {
      if ((int *)DAT_00475738[0x23] != (int *)0x0) {
        uVar2 = FUN_0040304c((int *)DAT_00475738[0x23],*(undefined4 *)(DAT_0047573c + 4),
                             DAT_00475738);
      }
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}


