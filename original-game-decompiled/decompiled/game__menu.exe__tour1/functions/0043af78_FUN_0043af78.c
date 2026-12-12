
/* ==== FUN_0043af78 @ 0043af78 ==== 
 * signature: undefined1 * __register FUN_0043af78(void)
 * body: 0043af78-0043b00f
 */

undefined1 * FUN_0043af78(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  
  puVar1 = DAT_004767dc;
  if (DAT_004767e0 == (undefined1 *)0x0) {
    puVar1 = VirtualAlloc((LPVOID)0x0,0x1000,0x1000,0x40);
    *puVar1 = DAT_004767dc;
    FUN_00402808((undefined4 *)&DAT_004748c8,puVar1 + 1,2);
    iVar2 = FUN_0043af70((int)puVar1 + 5,0x43af50);
    *(int *)((int)puVar1 + 6) = iVar2;
    puVar3 = (undefined1 *)((int)puVar1 + 10);
    do {
      puVar4 = puVar3;
      *puVar4 = 0xe8;
      iVar2 = FUN_0043af70((int)puVar4,(int)(puVar1 + 1));
      *(int *)(puVar4 + 1) = iVar2;
      *(undefined1 **)(puVar4 + 5) = DAT_004767e0;
      puVar3 = puVar4 + 0xd;
      DAT_004767e0 = puVar4;
    } while ((int)(puVar4 + 0xd) - (int)puVar1 < 0xffc);
  }
  DAT_004767dc = puVar1;
  puVar3 = DAT_004767e0;
  puVar1 = (undefined4 *)(DAT_004767e0 + 5);
  DAT_004767e0 = (undefined1 *)*(undefined4 *)(DAT_004767e0 + 5);
  *puVar1 = in_stack_00000004;
  *(undefined4 *)(puVar3 + 9) = in_stack_00000008;
  return puVar3;
}


