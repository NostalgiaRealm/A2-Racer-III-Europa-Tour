
/* ==== FUN_00461d90 @ 00461d90 ==== 
 * signature: undefined FUN_00461d90(void)
 * body: 00461d90-00461dbc
 */

void FUN_00461d90(byte *param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  code *pcVar2;
  byte bVar3;
  char cVar4;
  byte *unaff_EBP;
  byte *unaff_ESI;
  
  bVar3 = (byte)param_1;
  *param_1 = *param_1 + bVar3;
  *param_1 = *param_1 + bVar3;
  bVar1 = *param_1;
  *param_1 = *param_1 + bVar3;
  *unaff_ESI = (byte)(CONCAT11(CARRY1(bVar1,bVar3),*unaff_ESI) >> 6) | *unaff_ESI << 3;
  param_1[0x1ed20046] = param_1[0x1ed20046] + (char)((uint)param_1 >> 8);
  cVar4 = (char)((uint)param_2 >> 8);
  *(char *)(param_2 + 0x461f) = *(char *)(param_2 + 0x461f) + cVar4;
  *param_1 = *param_1 + bVar3;
  unaff_ESI[0x21] = unaff_ESI[0x21] + cVar4;
  *param_1 = *param_1 + (char)((uint)param_3 >> 8);
  param_1 = param_1 + *(int *)param_1;
  pcVar2 = (code *)swi(3);
  (*pcVar2)(CONCAT31((int3)(CONCAT22((short)((uint)param_1 >> 0x10),
                                     CONCAT11((char)((uint)param_1 >> 8) * '\x02',(byte)param_1)) >>
                           8),(byte)param_1 & *unaff_EBP));
  return;
}


