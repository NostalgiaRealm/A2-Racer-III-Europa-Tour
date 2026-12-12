
/* ==== FUN_0040ab80 @ 0040ab80 ==== 
 * signature: undefined __stdcall FUN_0040ab80(void)
 * body: 0040ab80-0040ac26
 */

void FUN_0040ab80(void)

{
  int *this;
  undefined *puVar1;
  int iVar2;
  int local_8;
  int local_4;
  
  iVar2 = 0;
  this = &DAT_004a2760;
  do {
    FUN_00401080((int)(this + 0x1c));
    FUN_00405d90(this,0);
    FUN_0040d920(this + 0x17,iVar2);
    FUN_004094c0(*this,&local_8,&local_4);
    FUN_00409e20(iVar2,local_8);
    this = this + 0x2a;
    iVar2 = iVar2 + 1;
  } while ((int)this < 0x4a2b50);
  FUN_00410280();
  iVar2 = 6;
  puVar1 = &DAT_004a2bc0;
  do {
    *(undefined4 *)(puVar1 + -0x70) = 0xffffffff;
    FUN_00401080((int)puVar1);
    FUN_0040d920(puVar1 + -0x14,iVar2);
    puVar1 = puVar1 + 0xa8;
    iVar2 = iVar2 + 1;
  } while ((int)puVar1 < 0x4a3b80);
  FUN_00403d60();
  FUN_0040a9c0();
  FUN_0040aa90();
  FUN_00412fa0();
  return;
}


