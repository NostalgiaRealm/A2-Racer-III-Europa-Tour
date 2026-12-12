
/* ==== FUN_00474d0e @ 00474d0e ==== 
 * signature: undefined __thiscall FUN_00474d0e(void * this, char * param_1)
 * body: 00474d0e-00474d46;00474d49-00474d67
 */

void __thiscall FUN_00474d0e(void *this,char *param_1)

{
  char cVar1;
  char cVar2;
  undefined *this_00;
  uint uVar3;
  undefined *puVar4;
  
  this_00 = (undefined *)(int)*param_1;
  uVar3 = FUN_0047b15a(this,(uint)this_00);
  if (uVar3 != 0x65) {
    do {
      param_1 = param_1 + 1;
      if (DAT_0049fe9c < 2) {
        uVar3 = (byte)PTR_DAT_0049fc90[*param_1 * 2] & 4;
        this_00 = PTR_DAT_0049fc90;
      }
      else {
        puVar4 = (undefined *)0x4;
        uVar3 = FUN_00477b18(this_00,(int)*param_1,4);
        this_00 = puVar4;
      }
    } while (uVar3 != 0);
  }
  cVar2 = *param_1;
  *param_1 = DAT_0049fea0;
  do {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    *param_1 = cVar2;
    cVar2 = cVar1;
  } while (*param_1 != '\0');
  return;
}


