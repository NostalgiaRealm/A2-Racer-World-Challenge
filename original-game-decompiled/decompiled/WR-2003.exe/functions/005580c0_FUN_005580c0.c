
/* ==== FUN_005580c0 @ 005580c0 ==== 
 * signature: undefined FUN_005580c0(void)
 * body: 005580c0-005581ab
 */

void __fastcall FUN_005580c0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar1 = param_1[4];
  *param_1 = &PTR_FUN_0061d230;
  if (iVar1 != 0) {
    puVar2 = *(undefined4 **)(iVar1 + 0x180);
    if (((puVar2 != (undefined4 *)0x0) &&
        (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0)) &&
       (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
    *(undefined4 *)(iVar1 + 0x180) = 0;
  }
  puVar2 = (undefined4 *)param_1[3];
  if (((puVar2 != (undefined4 *)0x0) && (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0)
      ) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
    (**(code **)*puVar2)(1);
  }
  param_1[3] = 0;
  puVar2 = (undefined4 *)param_1[4];
  if (((puVar2 != (undefined4 *)0x0) && (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0)
      ) && (puVar2 != (undefined4 *)0x0)) {
    (**(code **)*puVar2)(1);
  }
  param_1[4] = 0;
  FUN_005584f0(param_1[5],param_1[5] + (uint)*(ushort *)(param_1 + 6) * 4);
  FUN_0047bb80(param_1[5],(uint)*(ushort *)((int)param_1 + 0x1a) << 2);
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 0;
  param_1[5] = 0;
  puVar2 = (undefined4 *)param_1[4];
  if (((puVar2 != (undefined4 *)0x0) && (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0)
      ) && (puVar2 != (undefined4 *)0x0)) {
    (**(code **)*puVar2)(1);
  }
  puVar2 = (undefined4 *)param_1[3];
  if (((puVar2 != (undefined4 *)0x0) && (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0)
      ) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
    (**(code **)*puVar2)(1);
  }
  *param_1 = &PTR_FUN_00614338;
  return;
}


