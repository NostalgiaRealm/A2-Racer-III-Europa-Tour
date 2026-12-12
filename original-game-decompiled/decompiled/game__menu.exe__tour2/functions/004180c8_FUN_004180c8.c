
/* ==== FUN_004180c8 @ 004180c8 ==== 
 * signature: int __register FUN_004180c8(short param_1)
 * body: 004180c8-004180e7
 */

int FUN_004180c8(short param_1)

{
  if (((param_1 != 1) && (param_1 != 4)) && (param_1 != 8)) {
    return 0;
  }
  return 1 << ((byte)param_1 & 0x1f);
}


