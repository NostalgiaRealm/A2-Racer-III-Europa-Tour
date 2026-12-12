
/* ==== FUN_00428b50 @ 00428b50 ==== 
 * signature: undefined __cdecl FUN_00428b50(undefined4 param_1, LPCSTR param_2, uint param_3)
 * body: 00428b50-00428c83
 */

void __cdecl FUN_00428b50(undefined4 param_1,LPCSTR param_2,uint param_3)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  int unaff_EDI;
  uint *puVar5;
  byte bVar6;
  int iStack_40;
  uint auStack_3c [3];
  undefined1 uStack_2d;
  
  if (((int)param_2 < 0) || (0x1d < (int)param_2)) {
    FUN_00463cf0((byte *)s__s___d__Incorrect_pcx_index___d_0048edd0);
  }
  if ((DAT_004da450 < 0) || (1 < DAT_004da450)) {
    FUN_00463cf0((byte *)s__s___d__Illegal_value_for_game_i_0048ee14);
  }
  if (DAT_004da454 != 0) {
    bVar6 = 0x44;
    FUN_00463b40((byte *)s_Loading_wait_screen_for_8_bit_mo_0048ee44);
    FUN_004663d0(param_2,(LPCSTR)((int)&DAT_004aabbc + (int)param_2 * 0xd),0x19,bVar6);
    return;
  }
  FUN_00463b40((byte *)s_Loading_wait_screen_for_16_bit_m_0048ee68);
  _strncpy((char *)auStack_3c,(char *)((int)&DAT_004aabbc + (int)param_2 * 0xd),0xe);
  uStack_2d = 0;
  puVar2 = FUN_00472be0(auStack_3c,&DAT_0048ee90);
  if (puVar2 != (uint *)0x0) {
    *(undefined1 *)puVar2 = 0;
  }
  iVar4 = -1;
  puVar2 = auStack_3c;
  do {
    puVar5 = puVar2;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    puVar5 = (uint *)((int)puVar2 + 1);
    uVar1 = *puVar2;
    puVar2 = puVar5;
  } while ((char)uVar1 != '\0');
  *(undefined4 *)((int)puVar5 + -1) = DAT_0048ee94;
  *(char *)((int)puVar5 + 3) = DAT_0048ee98;
  puVar2 = FUN_00460070((LPCSTR)auStack_3c,&iStack_40,&param_3,(uint *)0x800,&DAT_00510a90,unaff_EDI
                       );
  piVar3 = (int *)FUN_00428a90((int)param_2);
  FUN_0046a5a0((int *)puVar2,piVar3,0,0,iStack_40,param_3,0);
  (**(code **)(*puVar2 + 8))(puVar2);
  return;
}


