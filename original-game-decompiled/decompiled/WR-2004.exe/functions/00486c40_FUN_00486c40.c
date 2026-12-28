
/* ==== FUN_00486c40 @ 00486c40 ==== 
 * signature: undefined FUN_00486c40(void)
 * body: 00486c40-00486d1a
 */

undefined4 * __thiscall FUN_00486c40(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  
  puVar1 = (undefined4 *)param_1[2];
  *param_1 = &PTR_FUN_0060bbf0;
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = 0;
    if (*(ushort *)(puVar1 + 1) != 0) {
      piVar6 = (int *)*puVar1;
      do {
        if ((undefined4 *)*piVar6 == param_1) {
          ((undefined4 *)*piVar6)[2] = 0;
          FUN_004ddb20(iVar2,1);
          break;
        }
        iVar2 = iVar2 + 1;
        piVar6 = piVar6 + 1;
      } while (iVar2 < (int)(uint)*(ushort *)(puVar1 + 1));
    }
  }
  uVar5 = 0;
  if (param_1[6] != 0) {
    do {
      uVar3 = param_1[5];
      uVar4 = 0;
      if (uVar3 != 0) {
        do {
          iVar2 = *(int *)(param_1[4] + (uVar3 * uVar5 + uVar4) * 4);
          if (iVar2 != 0) {
            FUN_00486d20();
            thunk_FUN_00479b20(iVar2);
          }
          uVar3 = param_1[5];
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar3);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)param_1[6]);
  }
  if (param_1[4] != 0) {
    thunk_FUN_00479b20(param_1[4]);
  }
  puVar1 = (undefined4 *)param_1[10];
  if (puVar1 != (undefined4 *)0x0) {
    piVar6 = puVar1 + 1;
    *piVar6 = *piVar6 + -1;
    if (*piVar6 == 0) {
      (**(code **)*puVar1)(1);
    }
  }
  puVar1 = (undefined4 *)param_1[8];
  if (puVar1 != (undefined4 *)0x0) {
    piVar6 = puVar1 + 1;
    *piVar6 = *piVar6 + -1;
    if (*piVar6 == 0) {
      (**(code **)*puVar1)(1);
    }
  }
  FUN_00475e70();
  *param_1 = &PTR_FUN_00608338;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


