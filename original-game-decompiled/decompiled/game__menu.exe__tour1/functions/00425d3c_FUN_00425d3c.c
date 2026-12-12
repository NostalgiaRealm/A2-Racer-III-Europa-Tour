
/* ==== FUN_00425d3c @ 00425d3c ==== 
 * signature: undefined1 __register FUN_00425d3c(void)
 * body: 00425d3c-00425dab
 */

undefined1 FUN_00425d3c(void)

{
  char cVar1;
  undefined1 uVar2;
  int in_stack_00000004;
  
  uVar2 = *(int *)(DAT_0047673c + 4) != 0;
  if ((*(char *)(in_stack_00000004 + -1) != '\0') && (DAT_00476758 == '\x02')) {
    cVar1 = (**(code **)(*DAT_00476738 + 0x54))();
    if ((cVar1 == '\0') && (DAT_00476738[0x23] != 0)) {
      if ((int *)DAT_00476738[0x23] != (int *)0x0) {
        uVar2 = FUN_0040305c((int *)DAT_00476738[0x23],*(undefined4 *)(DAT_0047673c + 4),
                             DAT_00476738);
      }
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}


