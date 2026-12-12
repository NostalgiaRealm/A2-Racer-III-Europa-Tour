
/* ==== FUN_00415b94 @ 00415b94 ==== 
 * signature: undefined __register FUN_00415b94(HGDIOBJ param_1)
 * body: 00415b94-00415ba6
 */

void FUN_00415b94(HGDIOBJ param_1)

{
  if ((param_1 != (HGDIOBJ)0x0) && (param_1 != DAT_00476630)) {
    DeleteObject(param_1);
  }
  return;
}


