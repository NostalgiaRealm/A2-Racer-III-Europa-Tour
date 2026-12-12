
/* ==== FUN_00478a8c @ 00478a8c ==== 
 * signature: undefined4 * __stdcall FUN_00478a8c(void)
 * body: 00478a8c-00478b3c
 */

undefined4 * FUN_00478a8c(void)

{
  undefined4 *puVar1;
  LPVOID pvVar2;
  
  if (DAT_0051c1b4 == DAT_0051c1a4) {
    pvVar2 = HeapReAlloc(DAT_0051c1bc,0,DAT_0051c1b8,(DAT_0051c1a4 * 5 + 0x50) * 4);
    if (pvVar2 == (LPVOID)0x0) {
      return (undefined4 *)0x0;
    }
    DAT_0051c1a4 = DAT_0051c1a4 + 0x10;
    DAT_0051c1b8 = pvVar2;
  }
  puVar1 = (undefined4 *)((int)DAT_0051c1b8 + DAT_0051c1b4 * 0x14);
  pvVar2 = HeapAlloc(DAT_0051c1bc,8,0x41c4);
  puVar1[4] = pvVar2;
  if (pvVar2 != (LPVOID)0x0) {
    pvVar2 = VirtualAlloc((LPVOID)0x0,0x100000,0x2000,4);
    puVar1[3] = pvVar2;
    if (pvVar2 != (LPVOID)0x0) {
      puVar1[2] = 0xffffffff;
      *puVar1 = 0;
      puVar1[1] = 0;
      DAT_0051c1b4 = DAT_0051c1b4 + 1;
      *(undefined4 *)puVar1[4] = 0xffffffff;
      return puVar1;
    }
    HeapFree(DAT_0051c1bc,0,(LPVOID)puVar1[4]);
  }
  return (undefined4 *)0x0;
}


