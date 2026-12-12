
/* ==== FUN_00459148 @ 00459148 ==== 
 * signature: undefined __register FUN_00459148(int * param_1, char param_2)
 * body: 00459148-00459273
 */

void FUN_00459148(int *param_1,char param_2)

{
  char cVar1;
  undefined3 in_register_00000009;
  
  if (param_2 != (char)param_1[0x19f]) {
    *(char *)(param_1 + 0x19f) = param_2;
    (**(code **)(*(int *)param_1[0xba] + 0x60))
              ((int *)param_1[0xba],CONCAT31(in_register_00000009,param_2 == '\0'));
    (**(code **)(*(int *)param_1[0xbb] + 0x60))((int *)param_1[0xbb],(char)param_1[0x19f] == '\0');
    (**(code **)(*(int *)param_1[0xbd] + 0x60))((int *)param_1[0xbd],(char)param_1[0x19f] == '\0');
    (**(code **)(*(int *)param_1[0xbe] + 0x60))((int *)param_1[0xbe],(char)param_1[0x19f] == '\0');
    (**(code **)(*(int *)param_1[0xbf] + 0x60))((int *)param_1[0xbf],(char)param_1[0x19f] == '\0');
    (**(code **)(*(int *)param_1[0xc0] + 0x60))((int *)param_1[0xc0],(char)param_1[0x19f] == '\0');
    (**(code **)(*(int *)param_1[0xc1] + 0x60))((int *)param_1[0xc1],(char)param_1[0x19f] == '\0');
    (**(code **)(*(int *)param_1[0xc2] + 0x60))((int *)param_1[0xc2],(char)param_1[0x19f] == '\0');
    FUN_00451a14((int *)param_1[0xc3]);
    (**(code **)(*param_1 + 0xb4))();
    cVar1 = (char)param_1[0x19f];
    if (cVar1 == '\0') {
      TLabel_set_Caption(param_1[0xc5],*(uint **)(PTR_DAT_00473f60 + 0xa0));
    }
    else if (cVar1 == '\x01') {
      TLabel_set_Caption(param_1[0xc5],*(uint **)(PTR_DAT_00473f60 + 0xa4));
    }
    else if (cVar1 == '\x02') {
      TLabel_set_Caption(param_1[0xc5],*(uint **)(PTR_DAT_00473f60 + 0xa8));
    }
  }
  return;
}


