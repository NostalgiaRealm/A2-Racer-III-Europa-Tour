
/* ==== FUN_00448dd0 @ 00448dd0 ==== 
 * signature: undefined __register FUN_00448dd0(int param_1, HKEY param_2)
 * body: 00448dd0-00448df9
 */

void FUN_00448dd0(int param_1,HKEY param_2)

{
  if (param_2 != *(HKEY *)(param_1 + 8)) {
    if (*(char *)(param_1 + 0x14) != '\0') {
      RegCloseKey(*(HKEY *)(param_1 + 8));
      *(undefined1 *)(param_1 + 0x14) = 0;
    }
    *(HKEY *)(param_1 + 8) = param_2;
    FUN_00448da0(param_1);
  }
  return;
}


