
/* ==== FUN_005905f0 @ 005905f0 ==== 
 * signature: undefined FUN_005905f0(void)
 * body: 005905f0-00590660
 */

undefined4 * __fastcall FUN_005905f0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  param_1[5] = 0;
  param_1[6] = &PTR_FUN_0061f070;
  param_1[8] = 1;
  param_1[0xb] = 1;
  param_1[9] = 0;
  param_1[10] = 0;
  uVar3 = FUN_0047bb40(4);
  param_1[7] = uVar3;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 1;
  param_1[3] = 1;
  *(undefined1 *)(param_1 + 4) = 1;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  *(undefined1 *)((int)param_1 + 0x12) = 0;
  puVar2 = (undefined4 *)param_1[5];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  *(undefined1 *)((int)param_1 + 0x35) = 0;
  *(undefined1 *)((int)param_1 + 0x36) = 0;
  *(undefined1 *)((int)param_1 + 0x37) = 0;
  param_1[0xc] = 0;
  return param_1;
}


