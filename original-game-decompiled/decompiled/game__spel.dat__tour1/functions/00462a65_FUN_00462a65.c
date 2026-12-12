
/* ==== FUN_00462a65 @ 00462a65 ==== 
 * signature: undefined4 __fastcall FUN_00462a65(undefined4 param_1, uint * param_2)
 * body: 00462a65-00462a67
 */

undefined4 __fastcall FUN_00462a65(undefined4 param_1,uint *param_2)

{
  bool bVar1;
  char *in_EAX;
  undefined3 extraout_var;
  int iVar2;
  uint unaff_EBP;
  int unaff_ESI;
  
  *(int *)(unaff_ESI + 1) = *(int *)(unaff_ESI + 1) - (int)in_EAX;
  out(0x29,(char)in_EAX);
  iVar2 = CONCAT22((short)((uint)param_1 >> 0x10),
                   CONCAT11((char)((uint)param_1 >> 8) * '\x02',(char)param_1));
  *(int *)(unaff_ESI + 2) = *(int *)(unaff_ESI + 2) - (int)in_EAX;
  *param_2 = *param_2 | unaff_EBP;
  *in_EAX = *in_EAX + (char)in_EAX;
  if (*(int *)(iVar2 + 0x198) != 1) {
    FUN_00463cf0((byte *)s__s__d____error_description_is_no_0049b608);
  }
  bVar1 = FUN_004626b0(iVar2);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    if ((*(byte *)(iVar2 + 0xd0) & 8) != 0) {
      return *(undefined4 *)(iVar2 + 0xf4);
    }
  }
  else if ((*(byte *)(iVar2 + 4) & 8) != 0) {
    return *(undefined4 *)(iVar2 + 0x28);
  }
  return 0xffffffff;
}


