
/* ==== FUN_0043d19c @ 0043d19c ==== 
 * signature: undefined4 __register FUN_0043d19c(int param_1)
 * body: 0043d19c-0043d1cd
 */

undefined4 FUN_0043d19c(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined3 uVar3;
  
  uVar2 = FUN_0043e044(param_1);
  if ((char)uVar2 != '\0') {
    uVar3 = (undefined3)(uVar2 >> 8);
    if ((*(char *)(param_1 + 0x209) == '\x02') || (*(char *)(param_1 + 0x209) == '\x05')) {
      cVar1 = '\x01';
    }
    else {
      cVar1 = '\0';
      uVar3 = 0;
    }
    if (cVar1 != *(char *)(param_1 + 500)) {
      return CONCAT31(uVar3,1);
    }
  }
  return 0;
}


