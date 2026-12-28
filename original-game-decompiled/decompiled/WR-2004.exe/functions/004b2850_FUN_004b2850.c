
/* ==== FUN_004b2850 @ 004b2850 ==== 
 * signature: undefined FUN_004b2850(void)
 * body: 004b2850-004b28d9
 */

void __thiscall FUN_004b2850(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = param_2;
  switch(param_2) {
  case 0:
    uVar1 = 0;
    break;
  case 1:
    uVar1 = 2;
    break;
  case 2:
  case 5:
    uVar1 = 0xc;
    break;
  case 3:
    uVar1 = 7;
    break;
  case 4:
    uVar1 = 9;
    break;
  case 6:
    uVar1 = 0xe;
    break;
  case 7:
    uVar1 = 0xf;
    break;
  case 8:
    uVar1 = 0x10;
    break;
  case 9:
    uVar1 = 8;
    break;
  case 10:
    uVar1 = 0x11;
    break;
  case 0xb:
    uVar1 = 0x13;
    break;
  case 0xc:
    uVar1 = 0x14;
    break;
  case 0xd:
    uVar1 = 0x16;
  }
  if (*(char *)(param_1 + 0x7c) != '\0') {
    _AIL_set_3D_room_type_8(*(undefined4 *)(param_1 + 0x78),uVar1);
  }
  *(undefined4 *)(param_1 + 0x68) = param_2;
  return;
}


