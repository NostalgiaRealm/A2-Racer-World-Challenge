
/* ==== FUN_005d74c0 @ 005d74c0 ==== 
 * signature: undefined FUN_005d74c0(void)
 * body: 005d74c0-005d763b
 */

void __fastcall FUN_005d74c0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  *param_1 = &PTR_FUN_0062024c;
  FUN_0042a300(param_1,1);
  piVar3 = (int *)param_1[0x23];
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(*(int *)(*piVar3 + 0x98) + 0x10) = 0;
    FUN_00423dd0(piVar3);
  }
  param_1[0x23] = 0;
  iVar2 = 0;
  if (*(short *)((int)param_1 + 0x92) != 0) {
    do {
      piVar3 = *(int **)(param_1[0x25] + iVar2 * 4);
      if (piVar3 != (int *)0x0) {
        *(undefined4 *)(*(int *)(*piVar3 + 0x98) + 0x10) = 0;
        FUN_00423dd0(piVar3);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)((int)param_1 + 0x92));
  }
  iVar2 = 0;
  if (*(short *)((int)param_1 + 0x92) != 0) {
    piVar3 = param_1 + 0xe;
    do {
      if ((int *)*piVar3 != (int *)0x0) {
        (**(code **)(*(int *)*piVar3 + 0x18))(1);
      }
      *piVar3 = 0;
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)((int)param_1 + 0x92));
  }
  puVar1 = (undefined4 *)param_1[0x25];
  if (puVar1 != param_1 + 0x26) {
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00423dd0(puVar1);
    }
    param_1[0x25] = 0;
    *(undefined2 *)(param_1 + 0x24) = 0;
  }
  *(undefined2 *)((int)param_1 + 0x92) = 0;
  if (param_1[4] != 0) {
    FUN_00423dd0(param_1[4]);
    param_1[4] = 0;
  }
  if (param_1[6] != 0) {
    FUN_00423dd0(param_1[6]);
    param_1[6] = 0;
  }
  if (param_1[5] != 0) {
    FUN_00423dd0(param_1[5]);
    param_1[5] = 0;
  }
  puVar1 = (undefined4 *)param_1[0x25];
  if (puVar1 != param_1 + 0x26) {
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00423dd0(puVar1);
    }
    param_1[0x25] = 0;
    *(undefined2 *)(param_1 + 0x24) = 0;
  }
  *(undefined2 *)((int)param_1 + 0x92) = 0;
  puVar1 = (undefined4 *)param_1[0x22];
  if (puVar1 != param_1 + 0x23) {
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00423dd0(puVar1);
    }
    param_1[0x22] = 0;
    *(undefined2 *)(param_1 + 0x21) = 0;
  }
  *(undefined2 *)((int)param_1 + 0x86) = 0;
  *param_1 = &PTR_FUN_006150cc;
  return;
}


