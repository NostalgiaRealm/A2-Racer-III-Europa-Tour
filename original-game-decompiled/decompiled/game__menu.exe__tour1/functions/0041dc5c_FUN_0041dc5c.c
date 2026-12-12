
/* ==== FUN_0041dc5c @ 0041dc5c ==== 
 * signature: int __register FUN_0041dc5c(void)
 * body: 0041dc5c-0041dc8c
 */

int FUN_0041dc5c(void)

{
  byte bVar1;
  int iVar2;
  
  if (DAT_00476694 == 0) {
    FUN_0041dbfc();
  }
  if (DAT_00476698 != (code *)0x0) {
    iVar2 = (*DAT_00476698)();
    if (iVar2 != 0) {
      bVar1 = 1;
      goto LAB_0041dc87;
    }
  }
  bVar1 = 0;
LAB_0041dc87:
  return -(uint)bVar1;
}


