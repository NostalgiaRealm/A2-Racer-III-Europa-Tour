
/* ==== FUN_00415b84 @ 00415b84 ==== 
 * signature: undefined __register FUN_00415b84(HGDIOBJ param_1)
 * body: 00415b84-00415b96
 */

void FUN_00415b84(HGDIOBJ param_1)

{
  if ((param_1 != (HGDIOBJ)0x0) && (param_1 != DAT_00475630)) {
    DeleteObject(param_1);
  }
  return;
}


