
/* ==== FUN_00404f62 @ 00404f62 ==== 
 * signature: undefined4 * __stdcall FUN_00404f62(void)
 * body: 00404f62-00405012
 */

undefined4 * FUN_00404f62(void)

{
  undefined4 *puVar1;
  LPVOID pvVar2;
  
  if (DAT_00416dcc == DAT_00416dbc) {
    pvVar2 = HeapReAlloc(DAT_00418024,0,DAT_00416dd0,(DAT_00416dbc * 5 + 0x50) * 4);
    if (pvVar2 == (LPVOID)0x0) {
      return (undefined4 *)0x0;
    }
    DAT_00416dbc = DAT_00416dbc + 0x10;
    DAT_00416dd0 = pvVar2;
  }
  puVar1 = (undefined4 *)((int)DAT_00416dd0 + DAT_00416dcc * 0x14);
  pvVar2 = HeapAlloc(DAT_00418024,8,0x41c4);
  puVar1[4] = pvVar2;
  if (pvVar2 != (LPVOID)0x0) {
    pvVar2 = VirtualAlloc((LPVOID)0x0,0x100000,0x2000,4);
    puVar1[3] = pvVar2;
    if (pvVar2 != (LPVOID)0x0) {
      puVar1[2] = 0xffffffff;
      *puVar1 = 0;
      puVar1[1] = 0;
      DAT_00416dcc = DAT_00416dcc + 1;
      *(undefined4 *)puVar1[4] = 0xffffffff;
      return puVar1;
    }
    HeapFree(DAT_00418024,0,(LPVOID)puVar1[4]);
  }
  return (undefined4 *)0x0;
}


