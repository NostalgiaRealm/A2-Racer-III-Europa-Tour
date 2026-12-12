
/* ==== FUN_0040385c @ 0040385c ==== 
 * signature: undefined __register FUN_0040385c(void)
 * body: 0040385c-004038a8
 */

void FUN_0040385c(void)

{
  ulonglong uVar1;
  uint uVar2;
  PVOID pvVar3;
  char *pcVar4;
  
  pcVar4 = s_Runtime_error_at_00000000_00473024 + 0x10;
  uVar2 = DAT_00475034;
  do {
    uVar1 = (ulonglong)uVar2;
    uVar2 = uVar2 / 10;
    *pcVar4 = (char)(uVar1 % 10) + '0';
    pcVar4 = pcVar4 + -1;
  } while (uVar2 != 0);
  pvVar3 = FUN_00404d4c(DAT_0047503c);
  uVar2 = (int)DAT_0047503c - (int)pvVar3;
  pcVar4 = s_Runtime_error_at_00000000_00473024 + 0x1c;
  do {
    *pcVar4 = (&DAT_0047304c)[uVar2 & 0xf];
    pcVar4 = pcVar4 + -1;
    uVar2 = uVar2 >> 4;
  } while (uVar2 != 0);
  return;
}


