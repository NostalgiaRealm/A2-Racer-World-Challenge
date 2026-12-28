
/* ==== FUN_005bebc0 @ 005bebc0 ==== 
 * signature: undefined FUN_005bebc0(void)
 * body: 005bebc0-005becc6
 */

undefined4 * __thiscall FUN_005bebc0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int local_4;
  
  piVar1 = (int *)param_1[8];
  *param_1 = &PTR_FUN_00614194;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  local_4 = 2;
  puVar5 = param_1 + 0x20;
  do {
    if (puVar5[-4] != 0) {
      uVar4 = 0;
      do {
        puVar2 = *(undefined4 **)(uVar4 + puVar5[-4]);
        while (puVar2 != (undefined4 *)0x0) {
          puVar5[-6] = puVar5[-6] - puVar2[5];
          (**(code **)(*(int *)*puVar2 + 8))((int *)*puVar2);
          *puVar2 = 0;
          puVar2[1] = 0;
          FUN_005c4760(puVar2);
          puVar5[-7] = puVar5[-7] + 1;
          puVar2 = *(undefined4 **)(uVar4 + puVar5[-4]);
        }
        uVar4 = uVar4 + 4;
      } while (uVar4 < 0x400);
    }
    iVar3 = puVar5[-3];
    while (iVar3 != 0) {
      puVar2 = (undefined4 *)puVar5[-3];
      if (puVar2 != (undefined4 *)0x0) {
        puVar5[-6] = puVar5[-6] - puVar2[5];
        (**(code **)(*(int *)*puVar2 + 8))((int *)*puVar2);
        *puVar2 = 0;
        puVar2[1] = 0;
        FUN_005c4760(puVar2);
        puVar5[-7] = puVar5[-7] + 1;
      }
      iVar3 = puVar5[-3];
    }
    thunk_FUN_00479b20(puVar5[-4]);
    thunk_FUN_00479b20(puVar5[-2]);
    thunk_FUN_00479b20(puVar5[-1]);
    local_4 = local_4 + -1;
    puVar5 = puVar5 + -0xb;
  } while (local_4 != 0);
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


