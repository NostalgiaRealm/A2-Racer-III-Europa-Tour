
/* ==== FUN_00445050 @ 00445050 ==== 
 * signature: undefined __thiscall FUN_00445050(void * this, undefined4 param_1)
 * body: 00445050-004450e8
 */

void __thiscall FUN_00445050(void *this,undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 unaff_ESI;
  
  DirectInputCreateA(param_1,0x500,this,0);
  puVar1 = (undefined4 *)((int)this + 4);
  (**(code **)(**(int **)this + 0xc))(*(int **)this,&DAT_004816c0,puVar1,0);
  (**(code **)(*(int *)*puVar1 + 0x2c))((int *)*puVar1,&DAT_00454a50);
  (**(code **)(*(int *)*puVar1 + 0x34))((int *)*puVar1,unaff_ESI,5);
  (**(code **)(*(int *)*puVar1 + 0x1c))((int *)*puVar1);
  *(undefined4 *)((int)this + 0x30) = 0x2c;
  (**(code **)(*(int *)*puVar1 + 0xc))((int *)*puVar1,(undefined4 *)((int)this + 0x30));
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  return;
}


