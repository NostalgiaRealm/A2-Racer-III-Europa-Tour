
/* ==== FUN_0041dc4c @ 0041dc4c ==== 
 * signature: int __register FUN_0041dc4c(void)
 * body: 0041dc4c-0041dc7c
 */

int FUN_0041dc4c(void)

{
  byte bVar1;
  int iVar2;
  
  if (DAT_00475694 == 0) {
    FUN_0041dbec();
  }
  if (DAT_00475698 != (code *)0x0) {
    iVar2 = (*DAT_00475698)();
    if (iVar2 != 0) {
      bVar1 = 1;
      goto LAB_0041dc77;
    }
  }
  bVar1 = 0;
LAB_0041dc77:
  return -(uint)bVar1;
}


