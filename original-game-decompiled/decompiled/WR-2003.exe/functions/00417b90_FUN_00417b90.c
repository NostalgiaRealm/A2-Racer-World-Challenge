
/* ==== FUN_00417b90 @ 00417b90 ==== 
 * signature: undefined FUN_00417b90(void)
 * body: 00417b90-00417c70
 */

void __fastcall FUN_00417b90(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  switch(*(undefined4 *)(param_1 + 0xf0)) {
  case 1:
    FUN_00417600(5);
    return;
  case 2:
    FUN_00417600(3);
    return;
  case 5:
    FUN_00417600(2);
    thunk_FUN_004825b0();
    FUN_00507500();
    return;
  case 6:
    break;
  case 7:
    if (*(int *)(param_1 + 0x100) != 0) {
      FUN_005047f0();
    }
    puVar2 = *(undefined4 **)(param_1 + 0x104);
    if (((puVar2 != (undefined4 *)0x0) &&
        (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0)) &&
       (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
    *(undefined4 *)(param_1 + 0x104) = 0;
    *(undefined1 *)(param_1 + 0x108) = 0;
  case 3:
  case 4:
    FUN_00417600(6);
    return;
  default:
    return;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  iVar3 = puVar2[5];
  if ((puVar2 != (undefined4 *)0x0) && (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0))
  {
    puVar2[1] = 0xffffffff;
    (**(code **)*puVar2)(1);
  }
  if (iVar3 != 2) {
    FUN_00417600(8);
    return;
  }
  FUN_00417600(7);
  return;
}


